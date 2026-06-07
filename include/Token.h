#ifndef TOKEN_H
#define TOKEN_H
#include "./TokenType.h"
#include <map>
#include <string>
#include <any>
class Token {
	private:
		const TokenType type; 
		const std::string lexeme;
		const std::any literal;
		int line = 1;

	public:
		Token(TokenType type, std::string lexeme, std::any literal, int line);
		// TODO: implement later
		std::string toString();
		TokenType get_type();
};
#endif

