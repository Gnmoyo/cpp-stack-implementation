#ifndef STACK_H
#define STACK_H

#include <iostream>

class Stack {
private:
    static const int MAX = 1000;
    int top;
    int data[MAX];

public:
    Stack();

    bool push(int value);
    int pop();
    int peek() const;
    bool isEmpty() const;
};

#endif