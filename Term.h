#pragma once

#include <stdexcept>


class Term {
public:
    enum class Type { NUMBER, OPERATOR };

    Term();
    explicit Term(double value);
    explicit Term(char op);

    bool isNumber() const;
    bool isOperator() const;
    double getValue() const;
    char getOperator() const;

    Term operator+(const Term& other) const;
    Term operator-(const Term& other) const;
    Term operator*(const Term& other) const;
    Term operator/(const Term& other) const;
    Term operator^(const Term& other) const;

private:
    Type   type;
    double value;
    char   op;
};
