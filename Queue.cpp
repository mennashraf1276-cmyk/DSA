#include <iostream>
using namespace std;

int q[100];
int front = -1;
int rear = -1;

void Enqueue(int x) {
    if (rear == 99) {
        cout << "Full\n";
    }
    else {
        if (front == -1)
            front = 0;

        rear++;
        q[rear] = x;
    }
}

void Dequeue() {
    if (front == -1) {
        cout << "Empty\n";
    }
    else {
        cout << q[front] << endl;
        front++;

        if (front > rear) {
            front = rear = -1;
        }
    }
}

void Peek() {
    if (front == -1)
        cout << "Empty\n";
    else
        cout << q[front] << endl;
}

void Display() {
    if (front == -1) {
        cout << "Empty\n";
        return;
    }

    for (int i = front; i <= rear; i++) {
        cout << q[i] << " ";
    }
    cout << endl;
}

int main() {
    Enqueue(10);
    Enqueue(20);
    Enqueue(30);

    Display();
    Peek();
    Dequeue();
    Display();

    return 0;
}
