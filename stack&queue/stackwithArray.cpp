#include <iostream>
using namespace std;

class StackImple {
    int top;
    static const int SIZE = 10;
    int st[SIZE];

public:
    StackImple() {
        top = -1;
    }

    void push(int x) {
        if (top == SIZE - 1) {
            cout << "Stack Overflow\n";
            return;
        }

        st[++top] = x;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow\n";
            return;
        }

        top--;
    }

    int topElement() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return -1;      
        }

        return st[top];
    }

    int size() {
        return top + 1;
    }
};

int main() {
    StackImple s;

    s.push(10);
    s.push(20);

    cout << s.topElement() << endl;
    cout << s.size() << endl;

    s.pop();

    cout << s.topElement() << endl;
    cout << s.size() << endl;
}