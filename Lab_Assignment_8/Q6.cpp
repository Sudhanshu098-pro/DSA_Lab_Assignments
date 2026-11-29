#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class PriorityQueue {
    vector<int> heap;
public:
    bool empty(){return heap.empty();}
    void push(int x){heap.push_back(x);int i=heap.size()-1;while(i>0){int p=(i-1)/2;if(heap[p]>=heap[i])break;swap(heap[p],heap[i]);i=p;}}
    int top(){return heap[0];}
    void pop(){if(empty())return;heap[0]=heap.back();heap.pop_back();int i=0,n=heap.size();while(i<n){int best=i,l=2*i+1,r=2*i+2;if(l<n&&heap[l]>heap[best])best=l;if(r<n&&heap[r]>heap[best])best=r;if(best==i)break;swap(heap[i],heap[best]);i=best;}}
    void display(){for(int x:heap)cout<<x<<" ";cout<<'\n';}
};
int main(){PriorityQueue pq;int ch,x;while(true){cout<<"1.Insert 2.Remove highest 3.Peek 4.Display heap 0.Exit\n";if(!(cin>>ch)||!ch)break;switch(ch){case 1:cout<<"Value: ";cin>>x;pq.push(x);break;case 2:if(pq.empty())cout<<"Empty\n";else{cout<<"Removed: "<<pq.top()<<'\n';pq.pop();}break;case 3:if(pq.empty())cout<<"Empty\n";else cout<<pq.top()<<'\n';break;case 4:pq.display();break;default:cout<<"Invalid choice\n";}}}
