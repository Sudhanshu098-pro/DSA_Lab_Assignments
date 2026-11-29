#include <iostream>
using namespace std;
struct Node { int data; Node *next; Node(int x): data(x), next(NULL) {} };
int main() {
    Node *head = NULL, *tail = NULL;
    int n,x; cout << "Enter number of nodes: "; if (!(cin >> n) || n < 0) return 0;
    cout << "Enter values: ";
    for(int i=0;i<n;i++) {
        cin >> x; Node *p = new Node(x);
        if(!head) head=p; else tail->next=p;
        tail=p; tail->next=head;
    }
    if(!head) { cout << "Empty list\n"; return 0; }
    Node *p=head;
    do { cout << p->data << " "; p=p->next; } while(p!=head);
    cout << head->data << '\n';
    tail->next=NULL;
    while(head) { p=head; head=head->next; delete p; }
}
