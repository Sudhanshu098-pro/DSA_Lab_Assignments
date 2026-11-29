#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;
vector<int> readArray(){int n;cout<<"Enter array size: ";if(!(cin>>n)||n<0)return {};vector<int>a(n);cout<<"Enter elements: ";for(int &x:a)cin>>x;return a;}

bool hasDuplicate(const vector<int>& a){unordered_set<int> seen;for(int x:a){if(seen.count(x))return true;seen.insert(x);}return false;}
int main(){vector<int>a=readArray();cout<<boolalpha<<hasDuplicate(a)<<'\n';}
