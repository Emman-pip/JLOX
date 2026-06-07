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
		virtual Expr* visit(Literal* expr) = 0;
		virtual Expr* visit(Binary* expr) = 0;
		virtual Expr* visit(Unary* expr) = 0;
		virtual Expr* visit(Grouping* expr) = 0;
};
class BinaryVisitor : public Visitor {
	public: 
		Expr* visit(Binary* expr) override;
};

class LiteralVisitor : public Visitor {
	public: 
		Expr* visit(Literal* expr) override;
};

class UnaryVisitor : public Visitor {
	public: 
		Expr* visit(Unary* expr) override;
};

class GroupingVisitor : public Visitor {
	public: 
		Expr* visit(Grouping* expr) override;
};
#endif
