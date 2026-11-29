#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <climits>
using namespace std;
void dijkstra(const vector<vector<pair<int,int>>>& adj,int start){
    int n=adj.size();vector<long long> dist(n,LLONG_MAX);dist[start]=0;
    typedef pair<long long,int> Item;priority_queue<Item,vector<Item>,greater<Item>> pq;pq.push({0,start});
    while(!pq.empty()){long long d=pq.top().first;int u=pq.top().second;pq.pop();if(d!=dist[u])continue;for(auto e:adj[u]){int v=e.first,w=e.second;if(d+w<dist[v]){dist[v]=d+w;pq.push({dist[v],v});}}}
    cout<<"Vertex Distance\n";for(int i=0;i<n;i++){cout<<i<<" ";if(dist[i]==LLONG_MAX)cout<<"INF";else cout<<dist[i];cout<<'\n';}
}
int main(){int n,m,u,v,w,start,type;cout<<"Enter vertices and edges: ";if(!(cin>>n>>m)||n<=0||m<0)return 0;vector<vector<pair<int,int>>> adj(n);cout<<"1.Undirected 2.Directed: ";cin>>type;if(type!=1&&type!=2)return 0;cout<<"Enter edges u v weight (0-based, non-negative weight):\n";for(int i=0;i<m;i++){cin>>u>>v>>w;if(u<0||u>=n||v<0||v>=n||w<0){cout<<"Invalid edge\n";return 0;}adj[u].push_back({v,w});if(type==1)adj[v].push_back({u,w});}cout<<"Enter source: ";cin>>start;if(start>=0&&start<n)dijkstra(adj,start);}
