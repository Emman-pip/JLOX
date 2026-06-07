#include "../include/Expr.h"
#include "../include/Visitor.h"
#include <any>

Binary::Binary(Expr* left, Token operation, Expr* right) :
	left(left), operation(operation), right(right) {};

Expr* Binary::accept(BinaryVisitor& visitor) {
	return visitor.visit(this);
}

Grouping::Grouping(Expr* expression) :
	expression(expression) {};


Expr* Grouping::accept(GroupingVisitor& visitor) {
	return visitor.visit(this);
}


Literal::Literal(std::any value) :
	value(value) {};


Expr* Literal::accept(LiteralVisitor& visitor) {
	return visitor.visit(this);
}


Unary::Unary(Token operation, Expr* right) :
	operation(operation), right(right) {};


Expr* Unary::accept(UnaryVisitor& visitor) {
	return visitor.visit(this);
}

