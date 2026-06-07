#include "../include/Expr.h"
#include "../include/Visitor.h"

Binary::Binary(Expr* left, Token operation, Expr* right) :
	left(left), operation(operation), right(right) {};

Binary::~Binary() {
	delete left;
	delete right;
}

Value Binary::accept(Visitor& visitor) {
	return visitor.visitBinary(*this);
}

Grouping::Grouping(Expr* expression):
	expression(expression) {};

Grouping::~Grouping() {
	delete expression;
}

Value Grouping::accept(Visitor& visitor) {
	return visitor.visitGrouping(*this);
}


Literal::Literal(Value literal):
	literal(literal) {};

Value Literal::accept(Visitor& visitor) {
	return visitor.visitLiteral(*this);
}


Unary::Unary(Token operation, Expr* right):
	operation(operation), right(right) {};

Unary::~Unary() {
	delete right;
}

Value Unary::accept(Visitor& visitor) {
	return visitor.visitUnary(*this);
}
