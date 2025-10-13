#pragma once
#include "../pch.hpp"
#include "../lex.hpp"
#include "../token.hpp"

class Test
{
private:
    Lexer lexer;

public:
    Test() {}
    ~Test() {}

    void test_lex(const std::string &code, const std::string &expected);
    void test_error(const std::string &input);
};
