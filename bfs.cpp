#include<iostream>
#include<queue>
#include<vector>
using namespace std;
void bfs(int start , vector<vector< int>> &adj , int v){
    queue<int> q ;
    vector<bool> vis(v , false);
    vis[start]=true;
    q.push(start);
    while(!q.empty()){
    int u = q.front();
    cout<<u<<" ";
    q.pop();
    for(int v : adj[u]){
        if(vis[v]==false){
            vis[v]=true;
            q.push(v);
        }
    }
}
cout<<endl;
}

void dfs(int start , vector<vector<int>> &adj , vector<bool>&vis){
    vis[start]=true;
    cout<<start<<" ";
    for(int neighbour : adj[start]){
        if(vis[neighbour]==false){
            dfs(neighbour , adj , vis);
        }
    }
}
int main(){
int v , e;
cout<<"enter the value of vertices : ";
cin>>v;
cout<<"enter the value of edges : ";
cin>>e;
vector<vector<int>> adj(v);

for(int i =0 ; i<e;i++){
    int u , v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
}
int n;
vector<bool> visited(v , false);
cout<<"enter the starting node"<<endl;
cin>>n;
bfs(n,adj , v);
dfs(n , adj , visited);
return 0;
}