#include "../include/Scanner.h"
#include "../include/Token.h"
#include <any>
#include <cstdlib>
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


bool Scanner::isDigit(char c) {
	return c >= '0' && c <= '9';
}


bool Scanner::isAlpha(char c) {
	return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_';
}


bool Scanner::isAlphaNumeric(char c) {
	return isAlpha(c) || isDigit(c);
}

void Scanner::number() {
	while (isDigit(peek())) advance();
	if (peek() == '.' && isDigit(peekNext())) advance();
	while (isDigit(peek())) advance();
	double value = std::stod(source.substr(start, start-current));
	addToken(TokenType::NUMBER, value);
}

void Scanner::addToken(TokenType type) {
	addToken(type, NULL);
}

void Scanner::addToken(TokenType type, std::any literal) {
	std::string text = source.substr(start, current-start);
	tokens.push_back(Token(type, text, literal, line));
}

char Scanner::advance() {
	return source.at(current++);
}

void Scanner::advanceTwice() {
	current+=2;
}

char Scanner::peek() {
	if (isAtEnd()) return '\0';
	return source.at(current);
}


char Scanner::peekNext() {
	if (isAtEnd()) return '\0';
	return source.at(current+1);
}


bool Scanner::match(char c) {
	if (isAtEnd()) return false;
	if (c != source.at(current)) {
		return false;
	}
	current++;
	return true;
}

void Scanner::string(){
	while (peek() != '"' && !isAtEnd()) {
    if (peek() == '\n') line++;
		advance();
	}
	if (isAtEnd()) {
		Lox::error(line, "Unterminated string.");
		return;
	}
	current++;
	std::string value = source.substr(start+1, current - start - 1);
	addToken(TokenType::STRING, value);
}

void Scanner::identifier() {
	while (!isAtEnd() &&  isAlphaNumeric(source.at(current)) ) advance();

	std::string text = source.substr(start, current-start);
	static std::unordered_map<std::string, TokenType> keywords = Scanner::get_keywords();
	auto keyword = keywords.find(text);
	TokenType type = (keyword == keywords.end()) ? 
		TokenType::IDENTIFIER : keyword->second;
	addToken(type);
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
		case '+': addToken(TokenType::PLUS); break;
		case ';': addToken(TokenType::SEMICOLON); break;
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
		case '/':
			if (match('/'))  { // single line comments
				while (peek() != '\n' && !isAtEnd()) advance();
				line++;
			} else if (match('*'))  { // block comments, with nesting
				int blockCount = 1;
				while (!isAtEnd()) {
					if (peek() == '\n') line++;
					if (peek() == '*' && peekNext() == '/')  {
						advanceTwice();
						blockCount--;
					} else if (peek() == '/' && peekNext() == '*') {
						blockCount++;
						advanceTwice();
					}
					if (blockCount == 0)
						break;
					advance();
				};
			} else  { // for literal SLASH
				addToken(TokenType::SLASH);
			}
			break;
		case ' ':
		case '\r':
		case '\t':
			break;
		case '\n':
			line++;
			break;
		case '"':
			string();
			break;
		default:
			if (isDigit(c))
				number();
			else if (isAlpha(c))
				identifier();
			else
				Lox::error(line, "Unexpected character");
			break;
	}
}


