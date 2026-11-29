#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;
vector<int> readArray(){int n;cout<<"Enter array size: ";if(!(cin>>n)||n<0)return {};vector<int>a(n);cout<<"Enter elements: ";for(int &x:a)cin>>x;return a;}

void commonElements(const vector<int>& a,const vector<int>& b){unordered_set<int> seen(a.begin(),a.end());bool found=false;for(int x:b)if(seen.erase(x)){cout<<x<<" ";found=true;}if(!found)cout<<"No common elements";cout<<'\n';}
int main(){cout<<"Array A\n";vector<int>a=readArray();cout<<"Array B\n";vector<int>b=readArray();cout<<"Common elements: ";commonElements(a,b);}
