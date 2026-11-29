#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void improvedSelectionSort(vector<int>& a) {
    int left=0,right=(int)a.size()-1;
    while(left<right) {
        int minIndex=left,maxIndex=left;
        for(int i=left+1;i<=right;i++) {
            if(a[i]<a[minIndex]) minIndex=i;
            if(a[i]>a[maxIndex]) maxIndex=i;
        }
        swap(a[left],a[minIndex]);
        // The maximum may have moved during the first swap.
        if(maxIndex==left) maxIndex=minIndex;
        swap(a[right],a[maxIndex]);
        left++;right--;
    }
}
int main() {
    int n; cout<<"Enter array size: ";if(!(cin>>n)||n<0)return 0;
    vector<int> a(n);cout<<"Enter elements: ";for(int &x:a)cin>>x;
    improvedSelectionSort(a);cout<<"Sorted array: ";for(int x:a)cout<<x<<" ";cout<<'\n';
}
