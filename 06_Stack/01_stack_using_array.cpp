#include <iostream>
using namespace std;

const int capacity = 5;
int stack[capacity];
int top = -1;

void push(int value) {
    if (top == capacity - 1) {
        cout << "Stack Overflow (Full)" << endl;
        return;
    }
    top++;
    stack[top] = value;
    cout << value << " pushed into stack" << endl;
}

void pop() {
    if (top == -1) {
        cout << "Stack Underflow (Empty)" << endl;
        return;
    }
    cout << stack[top] << " popped from stack" << endl;
    top--;
}

void peek() {
    if (top == -1) {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << "Top element is: " << stack[top] << endl;
}

void display() {
    if (top == -1) {
        cout << "Stack is Empty" << endl;
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();

    return 0;
}
