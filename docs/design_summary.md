# Stack Design Summary

## Overview

This project implements a basic stack data structure in C++.

The stack follows the **Last In, First Out (LIFO)** principle, where the most recently added element is the first one removed.

## Implemented Operations

- `push(int value)`  
  Adds an element to the top of the stack

- `pop()`  
  Removes and returns the top element

- `peek()`  
  Returns the current top element without removing it

- `isEmpty()`  
  Checks whether the stack contains any elements

## Error Handling

The implementation includes simple checks for:

- **Stack Overflow**  
  Prevents adding elements beyond the fixed array size

- **Stack Underflow**  
  Prevents removing elements from an empty stack

## Concepts Demonstrated

- C++ classes and encapsulation
- header/source file separation
- array-based data structure implementation
- basic defensive programming