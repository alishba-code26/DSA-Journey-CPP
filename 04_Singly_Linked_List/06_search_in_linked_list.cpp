#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* first = new Node{10, nullptr};
    Node* second = new Node{20, nullptr};
    Node* third = new Node{30, nullptr};
    Node* fourth = new Node{40, nullptr};

    first->next = second;
    second->next = third;
    third->next = fourth;

    Node* head = first;
    int key = 30;
    int pos = 1;
    bool found = false;

    Node* temp = head;
    while (temp != nullptr) {
        if (temp->data == key) {
            cout << "Value " << key << " found at position " << pos << endl;
            found = true;
            break;
        }
        temp = temp->next;
        pos++;
    }

    if (!found) {
        cout << "Value not found in the list" << endl;
    }

    return 0;
}
