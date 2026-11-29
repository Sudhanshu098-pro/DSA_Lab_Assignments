#include <iostream>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;
struct Node { int data; Node *left,*right; Node(int x):data(x),left(NULL),right(NULL){} };

Node *insert(Node *root,int x) {
    if(!root)return new Node(x);
    if(x<root->data)root->left=insert(root->left,x);
    else if(x>root->data)root->right=insert(root->right,x);
    return root;
}
Node *buildBST() {
    int n,x; Node *root=NULL;cout<<"Enter number of nodes: ";if(!(cin>>n)||n<0)return root;
    cout<<"Enter values: ";for(int i=0;i<n;i++){cin>>x;root=insert(root,x);}return root;
}

void clear(Node *root){if(root){clear(root->left);clear(root->right);delete root;}}

Node *searchRecursive(Node *r,int key){if(!r||r->data==key)return r;return key<r->data?searchRecursive(r->left,key):searchRecursive(r->right,key);}
Node *searchIterative(Node *r,int key){while(r && r->data!=key)r=key<r->data?r->left:r->right;return r;}
Node *minimum(Node *r){while(r && r->left)r=r->left;return r;}
Node *maximum(Node *r){while(r && r->right)r=r->right;return r;}
Node *successor(Node *r,int key){Node *s=NULL;while(r){if(key<r->data){s=r;r=r->left;}else if(key>r->data)r=r->right;else return r->right?minimum(r->right):s;}return NULL;}
Node *predecessor(Node *r,int key){Node *p=NULL;while(r){if(key>r->data){p=r;r=r->right;}else if(key<r->data)r=r->left;else return r->left?maximum(r->left):p;}return NULL;}
void print(Node *r){if(r)cout<<r->data;else cout<<"None";cout<<'\n';}
int main(){Node *root=buildBST();int key;cout<<"Enter search key: ";if(!(cin>>key)){clear(root);return 0;}
cout<<"Recursive search: "<<(searchRecursive(root,key)?"Found":"Not found")<<'\n';
cout<<"Iterative search: "<<(searchIterative(root,key)?"Found":"Not found")<<'\n';
cout<<"Minimum: ";print(minimum(root));cout<<"Maximum: ";print(maximum(root));
cout<<"Successor: ";print(successor(root,key));cout<<"Predecessor: ";print(predecessor(root,key));clear(root);}
