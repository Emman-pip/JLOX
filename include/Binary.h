
#ifndef BINARY_H
#include "./Token.h"
#include "./Expr.h"
#define BINARY_H
class Binary : public Expr  {
	private:
		const Expr left;
		const Token operation;
		const Expr right;
	public:
		Binary(Expr left, Token operation, Expr right);
};
#endif
