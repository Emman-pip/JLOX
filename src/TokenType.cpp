#include "../include/TokenType.h"
#include <string>

std::string TokenTypeToString(TokenType type) {
	std::string ret;
	switch (type) {
		case TokenType::LEFT_PARENS:
			ret = "LEFT_PARENS";
			break;
		case TokenType::RIGHT_PARENS:
			ret = "RIGHT_PAREN";
			break;
		case TokenType::LEFT_BRACE:
			ret = "LEFT_BRACE";
			break;
		case TokenType::RIGHT_BRACE:
			ret = "RIGHT_BRACE";
			break;
		case TokenType::COMMA:
			ret = "COMMA";
			break;
		case TokenType::DOT:
			ret = "DOT";
			break;

		case TokenType::MINUS:
			ret = "MINUS";
			break;
		case TokenType::PLUS:
			ret = "PLUS";
			break;
		case TokenType::SEMICOLON:
			ret = "SEMICOLON";
			break;
		case TokenType::SLASH:
			ret = "SLASH";
			break;
		case TokenType::STAR:
			ret = "STAR";
			break;
	// one or two characters
		case TokenType::BANG:
			ret = "BANG";
			break;
		case TokenType::BANG_EQUAL:
			ret = "BANG_EQUAL";
			break;
		case TokenType::EQUAL:
			ret = "EQUAL";
			break;
		case TokenType::EQUAL_EQUAL:
			ret = "EQUAL_EQUAL";
			break;
		case TokenType::GREATER:
			ret = "GREATER";
			break;
		case TokenType::GREATER_EQUAL:
			ret = "GREATER_EQUAL";
			break;
		case TokenType::LESS:
			ret = "LESS";
			break;
		case TokenType::LESS_EQUAL:
			ret = "LESS_EQUAL";
			break;
	// literals
		case TokenType::IDENTIFIER:
			ret = "IDENTIFIER";
			break;
		case TokenType::STRING:
			ret = "STRING";
			break;
		case TokenType::NUMBER:
			ret = "NUMBER";
			break;
	// keywords
		case TokenType::AND:
			ret = "AND";
			break;
		case TokenType::CLASS:
			ret = "CLASS";
			break;
		case TokenType::ELSE:
			ret = "ELSE";
			break;
		case TokenType::FALSE:
			ret = "FALSE";
			break;
		case TokenType::FUN:
			ret = "FUN";
			break;
		case TokenType::FOR:
			ret = "FOR";
			break;
		case TokenType::IF:
			ret = "IF";
			break;
		case TokenType::NIL:
			ret = "NIL";
			break;
		case TokenType::OR:
			ret = "OR";
			break;
		case TokenType::PRINT:
			ret = "PRINT";
			break;
		case TokenType::RETURN:
			ret = "RETURN";
			break;
		case TokenType::SUPER:
			ret = "SUPER";
			break;
		case TokenType::THIS:
			ret = "THIS";
			break;
		case TokenType::TRUE:
			ret = "TRUE";
			break;
		case TokenType::VAR:
			ret = "VAR";
			break;
		case TokenType::WHILE:
			ret = "WHILE";
			break;
		case TokenType::EOF_TYPE:
			ret = "EOF_TYPE";
			break;
	}
	return ret;
}
