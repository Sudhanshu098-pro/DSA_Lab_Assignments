#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node(int value) {
        data = value;
        next = NULL;
    }
};

void insertEnd(Node *&head, int value) {
    Node *temp = new Node(value);
    if (head == NULL) {
        head = temp;
        return;
    }
    Node *p = head;
    while (p->next != NULL) p = p->next;
    p->next = temp;
}

void reverseList(Node *&head) {
    Node *prev = NULL;
    Node *curr = head;
    while (curr != NULL) {
        Node *next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

void display(Node *head) {
    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main() {
    Node *head = NULL;
    int n, value;
    cout << "Enter number of nodes: ";
    if (!(cin >> n) || n < 0) return 0;
    cout << "Enter node values: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> value)) return 0;
        insertEnd(head, value);
    }
    cout << "Original List: ";
    display(head);
    reverseList(head);
    cout << "Reversed List: ";
    display(head);
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
    return 0;
}
