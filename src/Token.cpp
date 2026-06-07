#include "../include/Token.h"
#include <string>

Token::Token(TokenType type, std::string lexeme, std::any literal, int line)
    : type(type), lexeme(lexeme), literal(literal), line(line) {}

std::string Token::toString() {
	return TokenTypeToString(type) + " " + lexeme; // literal is missing
}

TokenType Token::get_type() {
	return this->type; // literal is missing
}
