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

Node *deleteNode(Node *r,int x){
    if(!r)return NULL;
    if(x<r->data)r->left=deleteNode(r->left,x);
    else if(x>r->data)r->right=deleteNode(r->right,x);
    else {
        if(!r->left){Node *p=r->right;delete r;return p;}
        if(!r->right){Node *p=r->left;delete r;return p;}
        Node *p=r->right;while(p->left)p=p->left;
        r->data=p->data;r->right=deleteNode(r->right,p->data);
    }return r;
}
int maxDepth(Node *r){return r?1+max(maxDepth(r->left),maxDepth(r->right)):0;}
int minDepth(Node *r){if(!r)return 0;if(!r->left)return 1+minDepth(r->right);if(!r->right)return 1+minDepth(r->left);return 1+min(minDepth(r->left),minDepth(r->right));}
void inorder(Node *r){if(r){inorder(r->left);cout<<r->data<<" ";inorder(r->right);}}
int main(){Node *root=buildBST();int ch,x;while(true){cout<<"1.Insert 2.Delete 3.Maximum depth 4.Minimum depth 5.Display 0.Exit\n";if(!(cin>>ch)||!ch)break;
    switch(ch){case 1:cout<<"Value: ";cin>>x;root=insert(root,x);break;case 2:cout<<"Value: ";cin>>x;root=deleteNode(root,x);break;case 3:cout<<maxDepth(root)<<'\n';break;case 4:cout<<minDepth(root)<<'\n';break;case 5:inorder(root);cout<<'\n';break;default:cout<<"Invalid choice\n";}}
clear(root);}
