#include "RPN.h"
#include <stack>
#include <stdexcept>
#include <string>

double RPN::evaluate(const Postfix& postfix) const {
    if (postfix.empty())
        throw std::runtime_error("Cannot evaluate an empty expression");

    std::stack<Term> operands;

    for (Postfix::Node* cur = postfix.getHead(); cur; cur = cur->next) {
        const Term& t = cur->term;

        if (t.isNumber()) {
            operands.push(t);
            continue;
        }

        if (operands.size() < 2)
            throw std::runtime_error("Malformed postfix expression: not enough operands");

        Term b = operands.top(); operands.pop();
        Term a = operands.top(); operands.pop();

        switch (t.getOperator()) {
            case '+': operands.push(a + b); break;
            case '-': operands.push(a - b); break;
            case '*': operands.push(a * b); break;
            case '/': operands.push(a / b); break;
            case '^': operands.push(a ^ b); break;
            default:
                throw std::runtime_error(
                    std::string("Unknown operator: ") + t.getOperator());
        }
    }

    if (operands.size() != 1)
        throw std::runtime_error("Malformed postfix expression: too many operands");

    return operands.top().getValue();
}
