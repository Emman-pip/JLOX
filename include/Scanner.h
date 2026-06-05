#ifndef SCANNER_H
#define SCANNER_H
#include <any>
#include <string>
#include <vector>
#include "./Token.h"
#include "TokenType.h"
class Scanner {
	private:
		std::string source;
		std::vector<Token> tokens = {};
		long unsigned int start = 0;
		long unsigned int current = 0;
		long unsigned int line = 1;
		bool isDigit(char c);
		bool isAtEnd();
		void scanToken();
		char advance();
		bool match(char c);
		char peek();
		char peekNext();
		void string();
		void number();
		void addToken(TokenType type);
		void addToken(TokenType type, std::any literal);
	public:
		Scanner(std::string source);
		std::vector<Token> scanTokens();
};
#endif
