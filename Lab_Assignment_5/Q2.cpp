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

int countOccurrences(Node *head, int key) {
    int count = 0;
    while (head != NULL) {
        if (head->data == key) count++;
        head = head->next;
    }
    return count;
}

void deleteOccurrences(Node *&head, int key) {
    while (head != NULL && head->data == key) {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
    Node *p = head;
    while (p != NULL && p->next != NULL) {
        if (p->next->data == key) {
            Node *temp = p->next;
            p->next = temp->next;
            delete temp;
        } else {
            p = p->next;
        }
    }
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
    int n, value, key;
    cout << "Enter number of nodes: ";
    if (!(cin >> n) || n < 0) return 0;
    cout << "Enter node values: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> value)) return 0;
        insertEnd(head, value);
    }
    cout << "Enter key: ";
    if (!(cin >> key)) return 0;
    cout << "Count: " << countOccurrences(head, key) << '\n';
    deleteOccurrences(head, key);
    cout << "Updated Linked List: ";
    display(head);
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
    return 0;
}
