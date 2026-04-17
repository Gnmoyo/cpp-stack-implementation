#include "Stack.h"

Stack::Stack() : top(-1) {}

bool Stack::push(int value) {
    if (top >= MAX - 1) {
        std::cout << "Stack Overflow" << std::endl;
        return false;
    }

    data[++top] = value;
    std::cout << value << " pushed into stack" << std::endl;
    return true;
}

int Stack::pop() {
    if (top < 0) {
        std::cout << "Stack Underflow" << std::endl;
        return 0;
    }

    return data[top--];
}

int Stack::peek() const {
    if (top < 0) {
        std::cout << "Stack is Empty" << std::endl;
        return 0;
    }

    return data[top];
}

bool Stack::isEmpty() const {
    return top < 0;
}