#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(const vector<vector<int>>& adj,int start){vector<bool> visited(adj.size(),false);queue<int> q;q.push(start);visited[start]=true;while(!q.empty()){int u=q.front();q.pop();cout<<u<<" ";for(int v:adj[u])if(!visited[v]){visited[v]=true;q.push(v);}}cout<<'\n';}
int main(){

int n,m,u,v,start;
cout<<"Enter number of vertices and edges: ";if(!(cin>>n>>m)||n<=0||m<0)return 0;
vector<vector<int>> adj(n);
cout<<"Enter undirected edges (0-based vertices):\n";
for(int i=0;i<m;i++){cin>>u>>v;if(u<0||u>=n||v<0||v>=n)return 0;adj[u].push_back(v);adj[v].push_back(u);}
cout<<"Enter starting vertex: ";cin>>start;if(start<0||start>=n)return 0;
cout<<"BFS: ";bfs(adj,start);}
