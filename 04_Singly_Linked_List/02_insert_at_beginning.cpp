#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* first = new Node{15, nullptr};
    Node* second = new Node{25, nullptr};
    Node* third = new Node{35, nullptr};

    first->next = second;
    second->next = third;

    Node* head = first;

    Node* newNode = new Node{5, nullptr};
    newNode->next = head;
    head = newNode;

    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;

    return 0;
}
