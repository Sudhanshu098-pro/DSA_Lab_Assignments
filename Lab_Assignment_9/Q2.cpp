#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void dfs(const vector<vector<int>>& adj,vector<bool>& visited,int u){visited[u]=true;cout<<u<<" ";for(int v:adj[u])if(!visited[v])dfs(adj,visited,v);}
int main(){

int n,m,u,v,start;
cout<<"Enter number of vertices and edges: ";if(!(cin>>n>>m)||n<=0||m<0)return 0;
vector<vector<int>> adj(n);
cout<<"Enter undirected edges (0-based vertices):\n";
for(int i=0;i<m;i++){cin>>u>>v;if(u<0||u>=n||v<0||v>=n)return 0;adj[u].push_back(v);adj[v].push_back(u);}
cout<<"Enter starting vertex: ";cin>>start;if(start<0||start>=n)return 0;
vector<bool> visited(n,false);cout<<"DFS: ";dfs(adj,visited,start);cout<<'\n';}
