
#ifndef UNARY_H
#include "./Token.h"
#include "./Expr.h"
#define UNARY_H
class Unary : public Expr  {
	private:
		const Token operation;
		const Expr right;
	public:
		Unary(Token operation, Expr right);
};
#endif
