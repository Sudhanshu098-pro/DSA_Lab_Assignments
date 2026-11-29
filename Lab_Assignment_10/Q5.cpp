#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
struct Node{int data;Node *next;Node(int x):data(x),next(NULL){}};
bool hasLoop(Node *head){unordered_set<Node*> seen;while(head){if(seen.count(head))return true;seen.insert(head);head=head->next;}return false;}
int main(){int n,x,pos;cout<<"Enter number of nodes: ";if(!(cin>>n)||n<0)return 0;vector<Node*>nodes;cout<<"Enter values: ";for(int i=0;i<n;i++){cin>>x;nodes.push_back(new Node(x));if(i)nodes[i-1]->next=nodes[i];}cout<<"Connect last node to position (1-based, 0 for NULL): ";cin>>pos;if(pos>0&&pos<=n)nodes.back()->next=nodes[pos-1];cout<<boolalpha<<hasLoop(n?nodes[0]:NULL)<<'\n';for(Node *p:nodes)delete p;}
