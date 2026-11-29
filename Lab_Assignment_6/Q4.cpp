#include <iostream>
#include <string>
using namespace std;
struct Node { char data; Node *next,*prev; Node(char x):data(x),next(NULL),prev(NULL){} };
bool palindrome(Node *head,Node *tail) {
    while(head && tail && head!=tail && head->prev!=tail) {
        if(head->data!=tail->data) return false;
        head=head->next; tail=tail->prev;
    }
    return true;
}
int main() {
    string s; cout << "Enter characters: "; getline(cin,s);
    Node *head=NULL,*tail=NULL;
    for(char x:s) { Node *p=new Node(x); if(!head) head=p; else {tail->next=p;p->prev=tail;} tail=p; }
    cout << boolalpha << palindrome(head,tail) << '\n';
    while(head) { Node *p=head;head=head->next;delete p; }
}
