#ifndef VISITOR_H
#define VISITOR_H
#include <memory>
#include <variant>
class Expr;
class Literal;
class Binary;
class Unary;
class Grouping;

using Value = std::variant<
    double,
    bool,
    std::string,
    std::nullptr_t>;

class Visitor {
	public: 
		virtual ~Visitor() = default;
		virtual Value visitLiteral(Literal& expr) = 0;
		virtual Value visitBinary(Binary& expr) = 0;
		virtual Value visitUnary(Unary& expr) = 0;
		virtual Value visitGrouping(Grouping& expr) = 0;
};
#endif
