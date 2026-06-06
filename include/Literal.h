#ifndef LITERAL_H
#include "./Expr.h"
#define LITERAL_H
class Literal : public Expr  {
	private:
		const std::any value;
	public:
		Literal(std::any value);
};
#endif
