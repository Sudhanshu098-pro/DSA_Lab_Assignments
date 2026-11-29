#include <iostream>
using namespace std;
struct Node { int data; Node *next,*prev; Node(int x):data(x),next(NULL),prev(NULL){} };
int sizeDLL(Node *head) {
    int count=0; while(head) { count++; head=head->next; } return count;
}
int sizeCLL(Node *head) {
    if(!head) return 0;
    int count=0; Node *p=head;
    do { count++; p=p->next; } while(p!=head);
    return count;
}
int main() {
    Node *d=NULL,*dt=NULL,*c=NULL,*ct=NULL;
    int n,x; cout << "Enter number of nodes: "; if(!(cin>>n)||n<0) return 0;
    cout << "Enter values for both lists: ";
    for(int i=0;i<n;i++) {
        cin>>x; Node *p=new Node(x), *q=new Node(x);
        if(!d) d=p; else { dt->next=p; p->prev=dt; } dt=p;
        if(!c) c=q; else ct->next=q; ct=q; ct->next=c;
    }
    cout << "Size of DLL: " << sizeDLL(d) << '\n';
    cout << "Size of CLL: " << sizeCLL(c) << '\n';
    if(ct) ct->next=NULL;
    while(d) { Node *p=d; d=d->next; delete p; }
    while(c) { Node *p=c; c=c->next; delete p; }
}
