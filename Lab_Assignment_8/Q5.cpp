#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void heapify(vector<int>& a,int n,int i,bool maxHeap){
    int best=i,l=2*i+1,r=2*i+2;
    if(l<n && (maxHeap?a[l]>a[best]:a[l]<a[best]))best=l;
    if(r<n && (maxHeap?a[r]>a[best]:a[r]<a[best]))best=r;
    if(best!=i){swap(a[i],a[best]);heapify(a,n,best,maxHeap);}
}
void heapSort(vector<int>& a,bool increasing){int n=a.size();for(int i=n/2-1;i>=0;i--)heapify(a,n,i,increasing);for(int i=n-1;i>0;i--){swap(a[0],a[i]);heapify(a,i,0,increasing);}}
int main(){int n,ch;cout<<"Enter array size: ";if(!(cin>>n)||n<0)return 0;vector<int>a(n);cout<<"Enter values: ";for(int &x:a)cin>>x;cout<<"1.Increasing 2.Decreasing\n";cin>>ch;if(ch!=1&&ch!=2)return 0;heapSort(a,ch==1);for(int x:a)cout<<x<<" ";cout<<'\n';}
