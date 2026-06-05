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
		long unsigned int start;
		long unsigned int current = 0;
		int line;
		bool isAtEnd();
		void scanToken();
		char advance();
		bool match(char c);
		void addToken(TokenType type);
		void addToken(TokenType type, std::any literal);
	public:
		Scanner(std::string source);
		std::vector<Token> scanTokens();
};
#endif
