#include "Postfix.h"
#include <sstream>
#include <string>

Postfix::Postfix() : head(nullptr), tail(nullptr) {}

Postfix::~Postfix() { clear(); }

Postfix::Postfix(const Postfix& other) : head(nullptr), tail(nullptr) {
    copyFrom(other);
}

Postfix& Postfix::operator=(const Postfix& other) {
    if (this != &other) {
        clear();
        copyFrom(other);
    }
    return *this;
}

void Postfix::append(const Term& term) {
    Node* node = new Node(term);
    if (!tail) {
        head = tail = node;
    } else {
        tail->next = node;
        tail = node;
    }
}

Postfix::Node* Postfix::getHead() const { return head; }
bool           Postfix::empty()   const { return head == nullptr; }

void Postfix::clear() {
    Node* cur = head;
    while (cur) {
        Node* next = cur->next;
        delete cur;
        cur = next;
    }
    head = tail = nullptr;
}

void Postfix::copyFrom(const Postfix& other) {
    for (Node* cur = other.head; cur; cur = cur->next)
        append(cur->term);
}

std::ostream& operator<<(std::ostream& os, const Postfix& pf) {
    for (Postfix::Node* cur = pf.head; cur; cur = cur->next) {
        if (cur != pf.head) os << ' ';
        if (cur->term.isNumber())
            os << cur->term.getValue();
        else
            os << cur->term.getOperator();
    }
    return os;
}


std::istream& operator>>(std::istream& is, Postfix& pf) {
    pf.clear();

    std::string line;
    std::getline(is, line);

    std::stringstream ss(line);
    std::string token;

    while (ss >> token) {
        std::size_t parsed = 0;
        try {
            double num = std::stod(token, &parsed);
            if (parsed == token.size()) {
                pf.append(Term(num));
                continue;
            }
        } catch (const std::exception&) {
        }

        if (token.size() == 1) {
            pf.append(Term(token[0]));
        } else {
            throw std::invalid_argument("Unrecognised token in postfix expression: " + token);
        }
    }

    return is;
}
