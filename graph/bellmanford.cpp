#include<bits/stdc++.h>
using namespace std;
vector<int>bellman(int V, vector<vector<int>>&edges,int src){
    vector<int>dist(V,1e8);
    int E = edges.size();
    dist[src] = 0;

    for(int i = 0 ; i < V-1 ; i++){
        for(int j = 0 ;j < E ; j++){
            int u = edges[j][0];
            int v = edges[j][1];
            int w = edges[j][2];

            if(dist[u] != 1e8 && dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
            }
        }
    }
    for(int j = 0 ; j < E ; j++){
        int u = edges[j][0];
        int v = edges[j][1];
        int w = edges[j][2];
        
        if(dist[u] != 1e8 && dist[u] + w < dist[v]){
            return {-1};
        }
    }
    return dist;
}
int main(){
    int V , E;
    cin >> V >> E;

    vector<vector<int>>edges;
    for(int i = 0 ; i < E ; i++){
        int u , v , w;
        cin >> u >> v >> w;
        edges.push_back({u,v,w});
    }
    int src;
    cin >> src;


    vector<int> ans  = bellman(V,edges,src);
    if(ans.size() == 1 && ans[0] == -1){
         cout << " Negative cycle detected";
    }
    else{
        for(int i = 0 ; i < V; i ++){
            cout << ans[i] << " " ;
        }
    }
}