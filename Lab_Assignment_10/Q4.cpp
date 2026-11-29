#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;
vector<int> readArray(){int n;cout<<"Enter array size: ";if(!(cin>>n)||n<0)return {};vector<int>a(n);cout<<"Enter elements: ";for(int &x:a)cin>>x;return a;}

void firstNonRepeating(const vector<int>& a){unordered_map<int,int> count;for(int x:a)count[x]++;for(int x:a)if(count[x]==1){cout<<x<<'\n';return;}cout<<"No non-repeating element\n";}
int main(){vector<int>a=readArray();cout<<"First non-repeating element: ";firstNonRepeating(a);}
