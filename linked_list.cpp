#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

// 1. Insert Front
void InsertFront(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = head;
    head = newNode;
}

// 2. Insert Last
void InsertLast(int x) {
    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// 3. Insert At Position (1-based)
void InsertAtPosition(int x, int pos) {
    if (pos < 1) return;

    if (pos == 1) {
        InsertFront(x);
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp == nullptr) return;

    Node* newNode = new Node();
    newNode->data = x;
    newNode->next = temp->next;
    temp->next = newNode;
}

// 4. Delete First
void DeleteFirst() {
    if (head == nullptr) return;

    Node* temp = head;
    head = head->next;
    delete temp;
}

// 5. Delete Last
void DeleteLast() {
    if (head == nullptr) return;

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }

    delete temp->next;
    temp->next = nullptr;
}

// 6. Delete At Position (1-based)
void DeleteAtPosition(int pos) {
    if (head == nullptr || pos < 1) return;

    if (pos == 1) {
        DeleteFirst();
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp->next != nullptr; i++) {
        temp = temp->next;
    }

    if (temp->next == nullptr) return;

    Node* del = temp->next;
    temp->next = del->next;
    delete del;
}

// 7. Search
void Search(int x) {
    Node* temp = head;
    int pos = 1;

    while (temp != nullptr) {
        if (temp->data == x) {
            cout << "Found at " << pos << '\n';
            return;
        }
        temp = temp->next;
        pos++;
    }

    cout << "Not Found\n";
}

// 8. Display
void Display() {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    InsertFront(10);
    InsertLast(20);
    InsertLast(30);
    InsertAtPosition(15, 2);

    Display();

    Search(20);

    DeleteFirst();
    DeleteLast();
    DeleteAtPosition(1);

    Display();

    return 0;
}
