#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void dfs(int node,
             vector<vector<pair<int,int>>> &adj,
             vector<bool> &visited,
             stack<int> &st)
    {
        visited[node] = true;

        for(int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i].first;

            if(visited[next] == false) {
                dfs(next, adj, visited, st);
            }
        }

        st.push(node);
    }

    vector<int> shortestPath(int V, int E, vector<vector<int>>& edges) {

        vector<vector<pair<int,int>>> adj(V);

        // Build adjacency list
        for(int i = 0; i < E; i++) {
            int u = edges[i][0];
            int v = edges[i][1];
            int w = edges[i][2];

            adj[u].push_back(make_pair(v, w));
        }

        stack<int> st;
        vector<bool> visited(V, false);

        // Topological sort using DFS
        for(int i = 0; i < V; i++) {
            if(visited[i] == false) {
                dfs(i, adj, visited, st);
            }
        }

        vector<int> dist(V, INT_MAX);
        dist[0] = 0;  // Source node = 0

        // Relax edges in topo order
        while(st.empty() == false) {

            int node = st.top();
            st.pop();

            if(dist[node] != INT_MAX) {

                for(int i = 0; i < adj[node].size(); i++) {

                    int v = adj[node][i].first;
                    int wt = adj[node][i].second;

                    if(dist[node] + wt < dist[v]) {
                        dist[v] = dist[node] + wt;
                    }
                }
            }
        }

        // Mark unreachable as -1
        for(int i = 0; i < V; i++) {
            if(dist[i] == INT_MAX) {
                dist[i] = -1;
            }
        }

        return dist;
    }
};

int main() {

    int V, E;
    cin >> V >> E;

    vector<vector<int>> edges(E, vector<int>(3));

    for(int i = 0; i < E; i++) {
        cin >> edges[i][0] >> edges[i][1] >> edges[i][2];
    }

    Solution obj;
    vector<int> result = obj.shortestPath(V, E, edges);

    // Print result
    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}