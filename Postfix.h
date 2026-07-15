#pragma once

#include "Term.h"
#include <iostream>

class Postfix {
public:
    struct Node {
        Term  term;
        Node* next;
        explicit Node(const Term& t) : term(t), next(nullptr) {}
    };

    Postfix();
    ~Postfix();
    Postfix(const Postfix& other);
    Postfix& operator=(const Postfix& other);

    void  append(const Term& term);
    Node* getHead() const;
    bool  empty() const;

    friend std::ostream& operator<<(std::ostream& os, const Postfix& pf);


    friend std::istream& operator>>(std::istream& is, Postfix& pf);

private:
    Node* head;
    Node* tail;

    void clear();
    void copyFrom(const Postfix& other);
};
