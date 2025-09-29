#include <iostream>
using namespace std;

#define MAX 5   // Maximum size of the stack

class Stack {
    int arr[MAX];
    int top;

public:
    Stack() { top = -1; }  // Constructor initializes stack

    // Function to push element onto the stack
    void push(int value) {
        if (top == MAX - 1) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        arr[++top] = value;
        cout << value << " pushed onto the stack." << endl;
    }

    // Function to pop element from the stack
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow! Cannot pop." << endl;
            return;
        }
        cout << arr[top--] << " popped from the stack." << endl;
    }

    // Function to display stack elements
    void display() {
        if (top == -1) {
            cout << "Stack is empty!" << endl;
            return;
        }
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack s;

    // Push elements onto the stack
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();

    // Pop elements from the stack
    s.pop();
    s.display();

    // Push more elements
    s.push(40);
    s.push(50);
    s.push(60);  // This should trigger overflow
    s.display();

    return 0;
}
