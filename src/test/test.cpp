#include "test.hpp"

void Test::test_lex(const std::string &code, const std::string &expected)
{
    std::vector<Token> tokens = lexer.tokenize(code);
    std::string actual = "";
    for (const auto &token : tokens)
    {
        actual += token.to_str() + " ";
    }

    if (actual != expected)
    {
        std::cout << "Test failed: " << code << " -> " << actual << " != " << expected << std::endl;
    }
    else
    {
        std::cout << "Test passed: " << code << " -> " << actual << std::endl;
    }
}

void Test::test_error(const std::string &input)
{
    try
    {
        std::vector<Token> actual = lexer.tokenize(input);
    }
    catch (ProjectException &e)
    {
        std::cout << "Test passed: " << input << " -> " << e.what() << std::endl;
        return;
    }

    std::cout << "Test failed: " << input << std::endl;
}