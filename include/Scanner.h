#ifndef SCANNER_H
#define SCANNER_H
#include <string>
#include <vector>
#include "./Token.h"
class Scanner {
	private:
		const std::string source;
		const std::vector<Token> tokens;
	public:
		Scanner(std::string source);
};
#endif
