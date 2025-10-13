#pragma once
#include "pch.hpp"
#include "token.hpp"

class Lexer
{
private:
    const std::vector<std::pair<TokenType, std::string>> token_re_list = {
        {TokenType::succ, R"(succ)"},
        {TokenType::pred, R"(pred)"},
        {TokenType::plus, R"(\+)"},
        {TokenType::minus, R"(\-)"},
        {TokenType::lparen, R"(\()"},
        {TokenType::rparen, R"(\))"},
        {TokenType::variable, R"([a-zA-Z_][a-zA-Z0-9_]*)"},
        {TokenType::int64, R"([0-9]+)"},
        {TokenType::ws, R"(\s+)"},
        {TokenType::unknown, R"(.)"},
    };

    std::string token_regex;

public:
    Lexer();
    std::vector<Token> tokenize(const std::string &);
};