#include "../include/Token.h"
#include <sstream>
#include <string>

Token::Token(TokenType type, std::string lexeme, std::any literal, int line)
    : type(type), lexeme(lexeme), literal(literal), line(line) {}

std::string Token::toString() {
	return TokenTypeToString(type) + " " + lexeme; // literal is missing
}
