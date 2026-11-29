#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <tuple>
#include <functional>
using namespace std;
struct Edge{int u,v,w;};
int findRoot(vector<int>& parent,int x){if(parent[x]!=x)parent[x]=findRoot(parent,parent[x]);return parent[x];}
void kruskal(int n,vector<Edge> edges){
    sort(edges.begin(),edges.end(),[](Edge a,Edge b){return a.w<b.w;});
    vector<int> parent(n);for(int i=0;i<n;i++)parent[i]=i;
    int count=0;long long total=0;
    cout<<"Kruskal edges:\n";
    for(Edge e:edges){int a=findRoot(parent,e.u),b=findRoot(parent,e.v);if(a!=b){parent[a]=b;count++;total+=e.w;cout<<e.u<<" - "<<e.v<<" : "<<e.w<<'\n';if(count==n-1)break;}}
    if(count!=n-1)cout<<"Graph disconnected; no spanning tree\n";else cout<<"Total weight: "<<total<<'\n';
}
void prim(const vector<vector<pair<int,int>>>& adj){
    int n=adj.size(),count=0;long long total=0;vector<bool> used(n,false);
    // Entries are (weight, destination, parent).
    typedef tuple<int,int,int> Item;priority_queue<Item,vector<Item>,greater<Item>> pq;pq.push(make_tuple(0,0,-1));
    cout<<"Prim edges:\n";
    while(!pq.empty()){int w,u,p;tie(w,u,p)=pq.top();pq.pop();if(used[u])continue;used[u]=true;count++;total+=w;if(p!=-1)cout<<p<<" - "<<u<<" : "<<w<<'\n';for(auto e:adj[u])if(!used[e.first])pq.push(make_tuple(e.second,e.first,u));}
    if(count!=n)cout<<"Graph disconnected; no spanning tree\n";else cout<<"Total weight: "<<total<<'\n';
}
int main(){int n,m,u,v,w;cout<<"Enter vertices and edges: ";if(!(cin>>n>>m)||n<=0||m<0)return 0;vector<Edge> edges;vector<vector<pair<int,int>>> adj(n);cout<<"Enter undirected edges u v weight (0-based):\n";for(int i=0;i<m;i++){cin>>u>>v>>w;if(u<0||u>=n||v<0||v>=n)return 0;edges.push_back({u,v,w});adj[u].push_back({v,w});adj[v].push_back({u,w});}kruskal(n,edges);prim(adj);}
