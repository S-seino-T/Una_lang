#include "./src/test/test.hpp"

int main(int argc, char **argv)
{
    Test tester;
    tester.test_lex("1 + 2", "INT64(1) PLUS INT64(2) EOF ");
    tester.test_lex("succ 1", "SUCC INT64(1) EOF ");
    tester.test_lex("pred 1", "PRED INT64(1) EOF ");
    tester.test_lex("x", "VAR(x) EOF ");
    tester.test_lex("(1 + 2)", "LPAREN INT64(1) PLUS INT64(2) RPAREN EOF ");
    tester.test_lex("(succ 1)", "LPAREN SUCC INT64(1) RPAREN EOF ");
    tester.test_lex("(pred 1)", "LPAREN PRED INT64(1) RPAREN EOF ");
    tester.test_lex("(x)", "LPAREN VAR(x) RPAREN EOF ");
    tester.test_lex("succ(x)", "SUCC LPAREN VAR(x) RPAREN EOF ");
    tester.test_lex("-(+(-(x)))", "MINUS LPAREN PLUS LPAREN MINUS LPAREN VAR(x) RPAREN RPAREN RPAREN EOF ");
    tester.test_lex("-x", "MINUS VAR(x) EOF ");
    tester.test_error("Hello World!");

    // tester.test_error("succ pred x");
    // tester.test_error("-+-x");
    // tester.test_error("1+(2+3)");
    return 0;
}