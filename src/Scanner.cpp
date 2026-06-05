#include "../include/Scanner.h"
#include "../include/Token.h"
#include <any>
#include <string>
#include "../include/Lox.h"

Scanner::Scanner(std::string source) : source(source) {}

std::vector<Token> Scanner::scanTokens() {
	while (!isAtEnd()) {
		start = current;
		scanToken(); // not implemented just yet. This is for recognizing lexemes.
	}

	tokens.push_back(Token(TokenType::EOF_TYPE, "", NULL, line));
	return tokens;
}


bool Scanner::isAtEnd(){
	return current >= source.length();
}


void Scanner::addToken(TokenType type) {
	addToken(type, NULL);
}

void Scanner::addToken(TokenType type, std::any literal) {
	std::string text = source.substr(start, current);
	tokens.push_back(Token(type, text, literal, line));
}

char Scanner::advance() {
	return source.at(current++);
}

bool Scanner::match(char c) {
	if (isAtEnd()) return false;
	if (c != source.at(current)) {
		return false;
	}
	current++;
	return true;
}

void Scanner::scanToken() {
	char c = advance();
	switch (c) {
		// single characters
		case '(': addToken(TokenType::LEFT_PARENS); break;
		case ')': addToken(TokenType::RIGHT_PARENS); break;
		case '{': addToken(TokenType::LEFT_BRACE); break;
		case '}': addToken(TokenType::RIGHT_BRACE); break;
		case '.': addToken(TokenType::DOT); break;
		case ',': addToken(TokenType::COMMA); break;
		case '-': addToken(TokenType::MINUS); break;
		case ';': addToken(TokenType::SEMICOLON); break;
		case '/': addToken(TokenType::SLASH); break;
		case '*': addToken(TokenType::STAR); break;
		// one or two characters
		case '!':
			addToken(match('=') ? TokenType::BANG_EQUAL : TokenType::BANG);
			break;
		case '<':
			addToken(match('=') ? TokenType::LESS_EQUAL : TokenType::LESS);
			break;
		case '>':
			addToken(match('=') ? TokenType::GREATER_EQUAL : TokenType::GREATER);
			break;
		case '=':
			addToken(match('=') ? TokenType::EQUAL_EQUAL : TokenType::EQUAL);
			break;
		default:
			Lox::error(line, "Unexpected character");
			break;
	}
}
