#include "token.hpp"

std::string Token::to_str() const
{
    switch (type)
    {
    case TokenType::variable:
        return "VAR(" + value + ")";
    case TokenType::int64:
        return "INT64(" + value + ")";
    case TokenType::lparen:
        return "LPAREN";
    case TokenType::rparen:
        return "RPAREN";
    case TokenType::succ:
        return "SUCC";
    case TokenType::pred:
        return "PRED";
    case TokenType::ws:
        return "WS";
    case TokenType::eof:
        return "EOF";
    case TokenType::plus:
        return "PLUS";
    case TokenType::minus:
        return "MINUS";
    default:
        return "UNKNOWN";
    }
}