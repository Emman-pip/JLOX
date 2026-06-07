#ifndef EXPR_H
#define EXPR_H
#include "Visitor.h"
#include "Token.h"
class Expr {
	public:
		virtual ~Expr() = default;
		virtual Expr* accept(Visitor& visitor) = 0;
};
class Unary : public Expr  {
	private:
		const Token operation;
		const Expr* right;
	public:
		Unary(Token operation, Expr* right);
		~Unary() {
			delete right;
		}
		Expr* accept(Visitor& visitor) override;
};
class Literal : public Expr  {
	private:
		const std::any value;
	public:
		Literal(std::any value);
		Expr* accept(Visitor& visitor) override;
};

class Grouping : public Expr  {
	private:
		const Expr* expression;
	public:
		Grouping(Expr* expression);
		~Grouping(){
			delete expression;
		}
		Expr* accept(Visitor& visitor) override;
};

class Binary : public Expr  {
	private:
		const Expr* left;
		const Token operation;
		const Expr* right;
	public:
		Binary(Expr* left, Token operation, Expr* right);
		~Binary(){
			delete left;
			delete right;
		}
		Expr* accept(Visitor& visitor) override;
};
#endif
