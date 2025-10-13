#pragma once
#include "pch.hpp"

enum class TokenType
{
    variable,
    int64,
    plus,
    minus,
    lparen,
    rparen,
    succ,
    pred,
    ws,
    eof,
    unknown,
};

class Token
{
public:
    TokenType type;
    std::string value;

public:
    Token(TokenType type, std::string value) : type(type), value(value) {}
    std::string to_str() const;
};