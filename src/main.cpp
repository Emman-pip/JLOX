#include <cstdlib>
#include <cstring>
#include <iostream>
#include <ostream>
#include <string>
#include "../include/Lox.h"

int main(int argc, char* argv[]) {
	switch (argc) {
		case 2:
			if (std::strcmp(argv[1], "--help") == 0) {
				std::cout << "jlox: manual [script]" << std::endl;
				exit(64);
				break;
			}
			Lox::runFile(argv[1]);
			break;
		default:
			Lox::runPrompt();
			break;
	}
	return 0;
}


