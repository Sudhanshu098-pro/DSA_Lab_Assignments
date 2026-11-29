#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void selectionSort(vector<int>& a) {
    int n=a.size();
    for(int i=0;i<n-1;i++) { int m=i; for(int j=i+1;j<n;j++) if(a[j]<a[m]) m=j; swap(a[i],a[m]); }
}
void insertionSort(vector<int>& a) {
    for(int i=1;i<(int)a.size();i++) { int key=a[i],j=i-1; while(j>=0 && a[j]>key) {a[j+1]=a[j];j--;} a[j+1]=key; }
}
void bubbleSort(vector<int>& a) {
    int n=a.size();
    for(int i=0;i<n-1;i++) { bool changed=false; for(int j=0;j<n-i-1;j++) if(a[j]>a[j+1]) {swap(a[j],a[j+1]);changed=true;} if(!changed) break; }
}
void merge(vector<int>& a,int l,int m,int r) {
    vector<int> temp; int i=l,j=m+1;
    while(i<=m && j<=r) { if(a[i]<=a[j]) temp.push_back(a[i++]); else temp.push_back(a[j++]); }
    while(i<=m) temp.push_back(a[i++]); while(j<=r) temp.push_back(a[j++]);
    for(int k=0;k<(int)temp.size();k++) a[l+k]=temp[k];
}
void mergeSort(vector<int>& a,int l,int r) {
    if(l>=r) return; int m=l+(r-l)/2; mergeSort(a,l,m);mergeSort(a,m+1,r);merge(a,l,m,r);
}
int partition(vector<int>& a,int l,int r) {
    int pivot=a[r],i=l-1;
    for(int j=l;j<r;j++) if(a[j]<=pivot) swap(a[++i],a[j]);
    swap(a[i+1],a[r]);return i+1;
}
void quickSort(vector<int>& a,int l,int r) {
    if(l>=r) return; int p=partition(a,l,r);quickSort(a,l,p-1);quickSort(a,p+1,r);
}
int main() {
    int n,ch; cout << "Enter array size: "; if(!(cin>>n)||n<0) return 0;
    vector<int> a(n); cout << "Enter elements: "; for(int &x:a) cin>>x;
    cout << "1.Selection 2.Insertion 3.Bubble 4.Merge 5.Quick\n"; cin>>ch;
    switch(ch) { case 1: selectionSort(a);break;case 2: insertionSort(a);break;case 3: bubbleSort(a);break;case 4: mergeSort(a,0,n-1);break;case 5: quickSort(a,0,n-1);break;default: return 0; }
    cout << "Sorted array: ";for(int x:a) cout<<x<<" ";cout<<'\n';
}
