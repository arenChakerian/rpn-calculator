# rpn-calculator
RPN calculator written in C++

## How it works
My RPN calculator is a specialized program that calculates mathematical equations in which operators appear after the numbers rather than between them. My Calculator reads RPN statements, then evaluates them.

## Build and run
Needs a C++ compiler. With CLion: open the folder and press Run.

From the terminal:

```
g++ -std=c++17 Postfix.cpp main.cpp RPN.cpp Term.cpp -o rpn

./rpn
```

Requires C++17

## Examples

```
Enter a postfix (RPN) expression: 3 4 +
Parsed expression: 3 4 +
Result: 7

Enter a postfix (RPN) expression: 3 4 5 * +
Parsed expression: 3 4 5 * +
Result: 23
```

## What I learned

Learning how RPN calculates was the true hurdle before starting this program. Using linked lists for this project was a blast after finally figuring out how RPN calculates. I hope this works for anyone who uses it, as I put a lot of time into making it accessible through the terminal.

