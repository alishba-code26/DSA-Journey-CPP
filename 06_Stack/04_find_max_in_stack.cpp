#include <iostream>
using namespace std;

const int capacity = 5;
int stack[capacity];
int top = -1;

void push(int value) {
    if (top == capacity - 1) {
        cout << "Stack Full";
        return;
    }
    top++;
    stack[top] = value;
}


void findMax() {
 
    if (top == -1) {
        cout << "Empty";
        return;
    }
    int maxVal = stack[top];

    for (int i = top; i >= 0; i--) {
        if (stack[i] > maxVal) {
            maxVal = stack[i]; 
        }
    }

    cout << "Maximum: " << maxVal << endl;
}

int main() {
    push(10);
    push(50);
    push(20);
    push(30);

    findMax(); 

    return 0;
}
