#include "lex.hpp"

Lexer::Lexer()
{
    for (size_t i = 0; i < token_re_list.size(); i++)
    {
        if (i > 0)
            token_regex += "|";
        token_regex += "(" + token_re_list[i].second + ")";
    }
}

std::vector<Token> Lexer::tokenize(const std::string &code)
{
    std::regex re(token_regex);
    std::smatch match;
    std::string::const_iterator it = code.cbegin();
    std::string::const_iterator end = code.cend();
    std::vector<Token> tokens;
    // std::cout << "tokenize: " << code << std::endl;
    while (std::regex_search(it, end, match, re))
    {
        for (size_t i = 0; i < token_re_list.size(); i++)
        {
            if (match[i + 1].matched)
            {
                TokenType kind = token_re_list[i].first;
                // lex.cpp の29行目を以下のように修正：

                if (kind == TokenType::unknown)
                    throw ProjectException("unknown token: " + match[i + 1].str());
                std::string value = match[i + 1].str();
                if (kind != TokenType::ws)
                {
                    tokens.push_back(Token(kind, value));
                }
                break;
            }
        }
        it = match.suffix().first;
    }
    tokens.push_back(Token(TokenType::eof, ""));
    // for (const auto &token : tokens)
    // {
    //     std::cout << token.to_str() << std::endl;
    // }
    return tokens;
}