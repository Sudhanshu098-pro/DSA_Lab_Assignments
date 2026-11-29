#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>
using namespace std;
vector<int> readArray(){int n;cout<<"Enter array size: ";if(!(cin>>n)||n<0)return {};vector<int>a(n);cout<<"Enter elements: ";for(int &x:a)cin>>x;return a;}

void frequency(const vector<int>& a){unordered_map<int,int> count;for(int x:a)count[x]++;unordered_set<int> printed;for(int x:a)if(printed.insert(x).second)cout<<x<<" -> "<<count[x]<<" time(s)\n";}
int main(){vector<int>a=readArray();frequency(a);}
