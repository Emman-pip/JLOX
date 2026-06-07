#ifndef EXPR_H
#define EXPR_H
#include "Visitor.h"
#include "Token.h"
#include <memory>

class Expr {
	public:
		virtual ~Expr() = default;
		virtual Value accept(Visitor& visitor) = 0;
};

class Binary : public Expr  {
	private:
		const Expr* left;
		const Token operation;
		const Expr* right;
	public:
		Binary(Expr* left, Token operation, Expr* right);
		~Binary();
		Value accept(Visitor& visitor) override;
};

class Grouping : public Expr  {
	private:
		const Expr* expression;
	public:
		Grouping(Expr* expression);
		~Grouping();
		Value accept(Visitor& visitor) override;
};

class Literal : public Expr  {
	private:
		const Value literal;
	public:
		Literal(Value literal);
		Value accept(Visitor& visitor) override;
};

class Unary : public Expr  {
	private:
		const Token operation;
		const Expr* right;
	public:
		Unary(Token operation, Expr* right);
		~Unary();
		Value accept(Visitor& visitor) override;
};
#endif
