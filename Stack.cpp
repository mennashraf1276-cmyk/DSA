#include <iostream>
using namespace std;

const int MAX_SIZE = 100;
int st[MAX_SIZE];
int top = -1;

void Push(int x) {
    if (top == MAX_SIZE - 1) {
        cout << "Full\n";
    }
    else {
        top++;
        st[top] = x;
    }
}

void Pop() {
    if (top == -1) {
        cout << "Empty\n";
    }
    else {
        cout << st[top] << '\n';
        top--;
    }
}

void Peek() {
    if (top == -1) {
        cout << "Empty\n";
    }
    else {
        cout << st[top] << '\n';
    }
}

void Display() {
    if (top == -1) {
        cout << "Empty\n";
        return;
    }

    for (int i = top; i >= 0; i--) {
        cout << st[i] << " ";
    }
    cout << '\n';
}

int main() {
    Push(10);
    Push(20);
    Push(30);

    Display();
    Peek();
    Pop();
    Display();

    return 0;
}
