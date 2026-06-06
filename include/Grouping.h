#ifndef GROUPING_H
#include "./Expr.h"
#define GROUPING_H
class Grouping : public Expr  {
	private:
		const Expr expression;
	public:
		Grouping(Expr expression);
};
#endif
