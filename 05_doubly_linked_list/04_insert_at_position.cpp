#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

int main() {
    Node* first = new Node{10, nullptr, nullptr};
    Node* second = new Node{20, nullptr, nullptr};
    Node* third = new Node{40, nullptr, nullptr};

    first->next = second;
    second->prev = first;
    second->next = third;
    third->prev = second;

    Node* head = first;

    Node* newNode = new Node{30, nullptr, nullptr};
    int pos = 3;

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
        temp = temp->next;
    }

    if (temp != nullptr) {
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next != nullptr) {
            temp->next->prev = newNode;
        }
        temp->next = newNode;
    }

    temp = head;
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;

    return 0;
}
