#include "../include/Lox.h"
#include "../include/Scanner.h"
#include "../include/Token.h"
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <iostream>
#include <ostream>
#include <sstream>
#include <string>
#include <vector>

bool Lox::hadError = false;
Lox::Lox() {
}

void Lox::runFile(char* path) {
	std::ifstream file(path);

	if (!file.is_open()) {
		std::cerr << "Error: Could not open the file!" << std::endl;
	}

	std::stringstream buffer;
	buffer << file.rdbuf();

	std::string source = buffer.str();

	run(source);
	if (Lox::hadError) exit(65);
}

void Lox::runPrompt() {
	for (;;) {
		std::string repl_line;
		std::cout << "> ";
		std::getline(std::cin, repl_line);
		std::cout << std::endl;
		if (std::cin.eof() && !std::getline(std::cin, repl_line)) {
        std::cout << "\n"; // Print a clean final newline on exit
        break;
    }
		run(repl_line); // reset the error so the REPL does not crash!!
		Lox::hadError = false;
	}
	std::cout << "JLOX successfully exited." << std::endl;
}

void Lox::run(std::string source) {
	Scanner scanner(source);

	std::vector<Token> tokens = scanner.scanTokens();

	for (Token token : tokens) {
		std::cout << token.toString() << std::endl;
	}
}

void Lox::error(int line, std::string message) {
	report(line, "", message);
}

void Lox::report(int line, std::string where, std::string message) {
	std::cout << "[" << line << "] " << where << ": " << message << std::endl;
}
