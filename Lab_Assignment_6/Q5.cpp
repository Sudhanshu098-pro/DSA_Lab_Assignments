#include <iostream>
#include <vector>
using namespace std;
struct Node { int data; Node *next; Node(int x):data(x),next(NULL){} };
bool isCircular(Node *head) {
    if(!head) return false;
    Node *slow=head,*fast=head;
    while(fast && fast->next) {
        slow=slow->next; fast=fast->next->next;
        if(slow==fast) {
            slow=head;
            while(slow!=fast) {slow=slow->next;fast=fast->next;}
            return slow==head;
        }
    }
    return false;
}
int main() {
    int n,x,pos; cout << "Enter number of nodes: "; if(!(cin>>n)||n<0) return 0;
    vector<Node*> nodes;
    cout << "Enter values: ";
    for(int i=0;i<n;i++) {cin>>x;nodes.push_back(new Node(x));if(i) nodes[i-1]->next=nodes[i];}
    cout << "Connect last node to position (1-based, 0 for NULL): "; cin>>pos;
    if(pos>0 && pos<=n) nodes.back()->next=nodes[pos-1];
    cout << boolalpha << isCircular(n?nodes[0]:NULL) << '\n';
    for(Node *p:nodes) delete p;
}
