#ifndef SCANNER_H
#define SCANNER_H
#include <any>
#include <string>
#include <unordered_map>
#include <vector>
#include "./Token.h"
#include "TokenType.h"
class Scanner {
	private:
		std::string source;
		static std::unordered_map<std::string, TokenType>& get_keywords() {
			static std::unordered_map<std::string, TokenType> keywords = {
				{ "and", TokenType::AND },
				{ "class", TokenType::CLASS },
				{ "else", TokenType::ELSE },
				{ "false", TokenType::FALSE },
				{ "for", TokenType::FOR },
				{ "fun", TokenType::FUN },
				{ "if", TokenType::IF },
				{ "nil", TokenType::NIL },
				{ "or", TokenType::OR },
				{ "print", TokenType::PRINT },
				{ "return", TokenType::RETURN },
				{ "super", TokenType::SUPER },
				{ "this", TokenType::THIS },
				{ "true", TokenType::TRUE },
				{ "var", TokenType::VAR },
				{ "while", TokenType::WHILE },
			};
			return keywords;
		}
		std::vector<Token> tokens = {};
		long unsigned int start = 0;
		long unsigned int current = 0;
		long unsigned int line = 1;
		bool isDigit(char c);
		bool isAlpha(char c);
		bool isAlphaNumeric(char c);
		bool isAtEnd();
		void scanToken();
		char advance();
		void advanceTwice();
		bool match(char c);
		char peek();
		char peekNext();
		void string();
		void identifier();
		void number();
		void addToken(TokenType type);
		void addToken(TokenType type, std::any literal);
		
	public:
		Scanner(std::string source);
		std::vector<Token> scanTokens();
};
#endif
