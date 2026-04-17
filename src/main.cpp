#include <iostream>
#include "Stack.h"

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    std::cout << s.pop() << " popped from stack" << std::endl;

    std::cout << "Elements present in stack: ";
    while (!s.isEmpty()) {
        std::cout << s.peek() << " ";
        s.pop();
    }
    std::cout << std::endl;

    return 0;
}