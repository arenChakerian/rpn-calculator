#include <iostream>
#include "Postfix.h"
#include "RPN.h"

int main() {
    Postfix expression;
    RPN     rpn;

    std::cout << "Enter a postfix (RPN) expression: ";
    std::cin >> expression;

    std::cout << "Parsed expression: " << expression << "\n";

    try {
        double result = rpn.evaluate(expression);
        std::cout << "Result: " << result << "\n";
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
        return 1;
    }

    return 0;
}
