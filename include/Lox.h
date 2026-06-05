#ifndef  LOX_H
#define LOX_H
#include <string>
class Lox {
	private:
		static void report(int line, std::string where, std::string message);
		static bool hadError;
	public:
		Lox();
		static void runFile(char* path);
		static void runPrompt();
		static void run(std::string source);
		static void error(int line, std::string message);
};
#endif
