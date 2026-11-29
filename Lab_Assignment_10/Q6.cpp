#include <iostream>
#include <queue>
#include <algorithm>
#include <climits>
#include <unordered_set>
using namespace std;
struct Node { int data; Node *left,*right; Node(int x):data(x),left(NULL),right(NULL){} };

// Level-order input: use -1 to represent a missing child.
Node *buildTree() {
    int n,x; cout<<"Enter number of level-order entries: "; if(!(cin>>n)||n<=0)return NULL;
    cout<<"Enter level-order values (-1 for NULL): "; cin>>x;
    Node *root=x==-1?NULL:new Node(x); queue<Node*> q; if(root)q.push(root);
    int i=1;
    while(i<n && !q.empty()) {
        Node *p=q.front();q.pop();cin>>x;i++;
        if(x!=-1){p->left=new Node(x);q.push(p->left);}
        if(i<n){cin>>x;i++;if(x!=-1){p->right=new Node(x);q.push(p->right);}}
    }
    while(i<n){cin>>x;i++;}
    return root;
}

void clear(Node *root){if(root){clear(root->left);clear(root->right);delete root;}}

bool hasDuplicate(Node *r,unordered_set<int>& seen){if(!r)return false;if(!seen.insert(r->data).second)return true;return hasDuplicate(r->left,seen)||hasDuplicate(r->right,seen);}
int main(){Node *root=buildTree();unordered_set<int> seen;cout<<(hasDuplicate(root,seen)?"Duplicates Found":"No Duplicates")<<'\n';clear(root);}
