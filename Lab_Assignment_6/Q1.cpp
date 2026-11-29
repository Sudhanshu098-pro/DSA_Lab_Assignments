#include <iostream>
using namespace std;
struct Node {
    int data;
    Node *next, *prev;
    Node(int x): data(x), next(NULL), prev(NULL) {}
};
class List {
    Node *head = NULL, *tail = NULL;
    bool circular;
public:
    List(bool c): circular(c) {}
    // Maintain the end links after every insertion or deletion.
    void closeList() {
        if (head) {
            tail->next = circular ? head : NULL;
            head->prev = NULL;
        }
    }
    Node *search(int x) {
        Node *p = head;
        if (!p) return NULL;
        do { if (p->data == x) return p; p = p->next; }
        while (p && p != head);
        return NULL;
    }
    void insertFirst(int x) {
        Node *p = new Node(x);
        p->next = head;
        if (head && !circular) head->prev = p;
        else if (!head) tail = p;
        head = p;
        closeList();
    }
    void insertLast(int x) {
        if (!head) { insertFirst(x); return; }
        Node *p = new Node(x);
        if (!circular) p->prev = tail;
        tail->next = p; tail = p;
        closeList();
    }
    void insertAfter(int key, int x) {
        Node *p = search(key);
        if (!p) { cout << "Not found\n"; return; }
        if (p == tail) { insertLast(x); return; }
        Node *t = new Node(x);
        t->next = p->next;
        if (!circular) { t->prev = p; p->next->prev = t; }
        p->next = t;
    }
    void insertBefore(int key, int x) {
        Node *p = search(key);
        if (!p) { cout << "Not found\n"; return; }
        if (p == head) { insertFirst(x); return; }
        Node *prev = p->prev;
        if (circular) { prev = head; while (prev->next != p) prev = prev->next; }
        Node *t = new Node(x);
        t->next = p; prev->next = t;
        if (!circular) { t->prev = prev; p->prev = t; }
    }
    void remove(int key) {
        Node *p = search(key);
        if (!p) { cout << "Not found\n"; return; }
        if (head == tail) { head = tail = NULL; }
        else if (p == head) { head = head->next; }
        else {
            Node *prev = p->prev;
            if (circular) { prev = head; while (prev->next != p) prev = prev->next; }
            prev->next = p->next;
            if (p == tail) tail = prev;
            else if (!circular) p->next->prev = prev;
        }
        delete p; closeList();
    }
    void display() {
        if (!head) { cout << "Empty list\n"; return; }
        Node *p = head;
        do { cout << p->data << " "; p = p->next; } while (p && p != head);
        cout << '\n';
    }
    ~List() {
        if (tail) tail->next = NULL;
        while (head) { Node *p = head; head = head->next; delete p; }
    }
};
int main() {
    int type, ch, x, key;
    cout << "1. Doubly linked list  2. Circular linked list\n";
    if (!(cin >> type) || (type != 1 && type != 2)) return 0;
    List list(type == 2);
    while (true) {
        cout << "1.Insert first 2.Insert last 3.Insert before 4.Insert after\n"
             << "5.Delete 6.Search 7.Display 0.Exit\n";
        if (!(cin >> ch) || ch == 0) break;
        switch(ch) {
            case 1: cout << "Value: "; cin >> x; list.insertFirst(x); break;
            case 2: cout << "Value: "; cin >> x; list.insertLast(x); break;
            case 3: cout << "Key and value: "; cin >> key >> x; list.insertBefore(key,x); break;
            case 4: cout << "Key and value: "; cin >> key >> x; list.insertAfter(key,x); break;
            case 5: cout << "Key: "; cin >> key; list.remove(key); break;
            case 6: cout << "Key: "; cin >> key; cout << (list.search(key) ? "Found\n" : "Not found\n"); break;
            case 7: list.display(); break;
            default: cout << "Invalid choice\n";
        }
    }
}
