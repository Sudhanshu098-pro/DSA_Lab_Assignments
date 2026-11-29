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

Node *head = NULL;

void insertBeginning(int value) {
    Node *temp = new Node(value);
    temp->next = head;
    head = temp;
}

void insertEnd(int value) {
    int a;
    Node *temp = new Node(value);
    if (head == NULL) {
        head = temp;
        return;
    }
    Node *p = head;
    while (p->next != NULL)
        p = p->next;
    p->next = temp;
}

void insertBefore(int key, int value) {
    if (head != NULL && head->data == key) {
        insertBeginning(value);
        return;
    }
    Node *p = head;
    while (p != NULL && p->next != NULL && p->next->data != key)
        p = p->next;
    if (p == NULL || p->next == NULL) {
        cout << "Node not found\n";
        return;
    }
    Node *temp = new Node(value);
    temp->next = p->next;
    p->next = temp;
}

void insertAfter(int key, int value) {
    Node *p = head;
    while (p != NULL && p->data != key)
        p = p->next;
    if (p == NULL) {
        cout << "Node not found\n";
        return;
    }
    Node *temp = new Node(value);
    temp->next = p->next;
    p->next = temp;
}

void deleteBeginning() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }
    Node *temp = head;
    head = head->next;
    delete temp;
}

void deleteEnd() {
    if (head == NULL || head->next == NULL) {
        deleteBeginning();
        return;
    }
    Node *p = head;
    while (p->next->next != NULL)
        p = p->next;
    delete p->next;
    p->next = NULL;
}

void deleteNode(int key) {
    if (head != NULL && head->data == key) {
        deleteBeginning();
        return;
    }
    Node *p = head;
    while (p != NULL && p->next != NULL && p->next->data != key)
        p = p->next;
    if (p == NULL || p->next == NULL) {
        cout << "Node not found\n";
        return;
    }
    Node *temp = p->next;
    p->next = temp->next;
    delete temp;
}

void search(int key) {
    Node *p = head;
    int pos = 1;
    while (p != NULL) {
        if (p->data == key) {
            cout << "Found at position: " << pos << '\n';
            return;
        }
        p = p->next;
        pos++;
    }
    cout << "Node not found\n";
}

void display() {
    Node *p = head;
    while (p != NULL) {
        cout << p->data << " -> ";
        p = p->next;
    }
    cout << "NULL\n";
}

int main() {
    int choice, value, key;
    do {
        cout << "\n1. Insert at beginning\n2. Insert at end\n"
             << "3. Insert before a node\n4. Insert after a node\n"
             << "5. Delete from beginning\n6. Delete from end\n"
             << "7. Delete a specific node\n8. Search\n9. Display\n0. Exit\n";
        cout << "Enter choice: ";
        if (!(cin >> choice)) break;
        switch (choice) {
            case 1:
            case 2:
                cout << "Enter value: ";
                if (!(cin >> value)) return 0;
                if (choice == 1) insertBeginning(value);
                else insertEnd(value);
                break;
            case 3:
            case 4:
                cout << "Enter existing node value and new value: ";
                if (!(cin >> key >> value)) return 0;
                if (choice == 3) insertBefore(key, value);
                else insertAfter(key, value);
                break;
            case 5: deleteBeginning(); break;
            case 6: deleteEnd(); break;
            case 7:
            case 8:
                cout << "Enter key: ";
                if (!(cin >> key)) return 0;
                if (choice == 7) deleteNode(key);
                else search(key);
                break;
            case 9: display(); break;
            case 0: break;
            default: cout << "Invalid choice\n";
        }
    } while (choice != 0);
    while (head != NULL) deleteBeginning();
    return 0;
}
