#include "Term.h"
#include <cmath>
#include <string>

Term::Term() : type(Type::NUMBER), value(0.0), op('\0') {}

Term::Term(double value) : type(Type::NUMBER), value(value), op('\0') {}

Term::Term(char op) : type(Type::OPERATOR), value(0.0), op(op) {}

bool Term::isNumber()   const { return type == Type::NUMBER; }
bool Term::isOperator() const { return type == Type::OPERATOR; }
double Term::getValue()     const { return value; }
char   Term::getOperator()  const { return op; }

static void requireNumbers(const Term& a, const Term& b, const char* opName) {
    if (!a.isNumber() || !b.isNumber())
        throw std::invalid_argument(
            std::string("Operator '") + opName + "' requires numeric operands");
}

Term Term::operator+(const Term& other) const {
    requireNumbers(*this, other, "+");
    return Term(value + other.value);
}

Term Term::operator-(const Term& other) const {
    requireNumbers(*this, other, "-");
    return Term(value - other.value);
}

Term Term::operator*(const Term& other) const {
    requireNumbers(*this, other, "*");
    return Term(value * other.value);
}

Term Term::operator/(const Term& other) const {
    requireNumbers(*this, other, "/");
    if (other.value == 0.0)
        throw std::invalid_argument("Division by zero");
    return Term(value / other.value);
}

Term Term::operator^(const Term& other) const {
    requireNumbers(*this, other, "^");
    return Term(std::pow(value, other.value));
}
