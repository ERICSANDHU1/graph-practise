// #include<bits/stdc++.h>
// using namespace std;

// vector<int> dijkstra(int V , vector<vector<pair<int,int>>>&adj,int s){
//     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
//     vector<int>dist(V,1e9);
//     dist[s] = 0;
//     pq.push({0,s});

//     while(!pq.empty()){
//          int node = pq.top().second;
//          int dis = pq.top().first;
//          pq.pop();

//          if(dis > dist[node]) continue;
//          for(int j = 0 ; j < adj[node].size();j++){
//             int neigh = adj[node][j].first;
//             int weight = adj[node][j].second;
//             if(dis + weight < dist[neigh]){
//                 dist[neigh] = dis + weight;
//                 pq.push({dist[neigh],neigh});
//             }
//         }
//     }
//     return dist;
// }
// int main(){
//     int V , E;
//     cout << "enter no. of vertices:";
//     cin >> V;
//     cout << "enter no. of EDGE:";
//     cin >> E;
//     vector<vector<pair<int,int>>>adj(V);
//     cout << "Enter u v w";
//     for(int i = 0 ; i < E; i ++){
//         int u , v , w;
//         cin >> u >> v >> w;
//         adj[u].push_back({v,w});
//         adj[v].push_back({u,w});
//     }
//     int source;
//     cout << "enter source:";
//     cin >> source;  

//     vector<int> result = dijkstra(V, adj, source);

//     cout << "Shortest distances from source:\n";
//     for(int i = 0; i < V; i++){
//         cout << "Vertex " << i << " : " << result[i] << endl;
//     }

//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

vector<int> dij(int V , vector<vector<pair<int,int>>>&adj,int s){
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;

vector<int>dist(V,1e9);
dist[s] = 0;
pq.push({0,s});

while(!pq.empty()){
    int dis = pq.top().first;
    int node = pq.top().second;
    pq.pop();
    if(dis > dist[node]) continue;

    for(int j = 0 ; j < adj[node].size();j++){
        int neigh = adj[node][j].first;
        int weight = adj[node][j].second;
        if(dis + weight < dist[neigh]){
            dist[neigh] = dis + weight;
            pq.push({dist[neigh],neigh});
        }
    }
  }
  return dist;
}
int main(){
    int E , V;
    cout << "ENter E : ";
    cin >> E;
    cout << "Enter V : ";
    cin >> V;
    vector<vector<pair<int,int>>>adj(V);
    cout << "enter u v w :\n";
    for(int i = 0 ; i< E;i++){
        int u , v , w;
        cin >> u >> v >> w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    int source;
    cout<<"enter source:";
    cin >> source;
    vector<int> result = dij(V,adj,source);
    cout << "shortest distance:";
    for(int i = 0 ; i < V ; i++){
        cout << "vertex" << i << " : "<< result[i] << endl;
    }
    return 0;
}