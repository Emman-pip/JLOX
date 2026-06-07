#ifndef VISITOR_H
#define VISITOR_H
class Expr;
class Literal;
class Binary;
class Unary;
class Grouping;

class Visitor {
	public: 
		virtual ~Visitor() = default;
	public: 
		virtual Expr* visit(Expr* expr) = 0;
};
class BinaryVisitor : public Visitor {
	public: 
		Expr* visit(Expr* expr) override;
};

class LiteralVisitor : public Visitor {
	public: 
		Expr* visit(Expr* expr) override;
};

class UnaryVisitor : public Visitor {
	public: 
		Expr* visit(Expr* expr) override;
};

class GroupingVisitor : public Visitor {
	public: 
		Expr* visit(Expr* expr) override;
};
#endif
