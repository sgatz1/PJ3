#include "stack.h"
#include <stdexcept>

Stack::Stack(int capacity) : capacity(capacity), topIndex(-1) {
    data = new int[capacity];
}

Stack::~Stack() {
    delete[] data;
}

void Stack::push(int value) {
    if (topIndex + 1 >= capacity) {
        throw std::overflow_error("Stack overflow");
    }
    data[++topIndex] = value;
}

int Stack::pop() {
    if (topIndex < 0) {
        throw std::underflow_error("Stack underflow");
    }
    return data[topIndex--];
}

bool Stack::isEmpty() const {
    return topIndex == -1;
}