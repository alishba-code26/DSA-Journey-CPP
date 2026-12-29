#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

int main() {
    Node* first = new Node{20, nullptr, nullptr};
    Node* second = new Node{30, nullptr, nullptr};

    first->next = second;
    second->prev = first;

    Node* head = first;

   
    Node* newNode = new Node{10, nullptr, nullptr};
    newNode->next = head;
    if (head != nullptr) {
        head->prev = newNode;
    }
    head = newNode;

    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;

    return 0;
}
