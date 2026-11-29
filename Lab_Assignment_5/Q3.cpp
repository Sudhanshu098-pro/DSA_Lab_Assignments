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

Node *findMiddle(Node *head) {
    Node *slow = head;
    Node *fast = head;
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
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
    // For even length, the second middle node is returned.
    Node *middle = findMiddle(head);
    if (middle == NULL) cout << "List is empty\n";
    else cout << "Middle: " << middle->data << '\n';
    while (head != NULL) {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
    return 0;
}
