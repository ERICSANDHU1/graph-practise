// #include <bits/stdc++.h>
// using namespace std;

// void bfs(int source, unordered_map<int, vector<int>> &graph, int n) {
//     queue<int> q;
//     vector<int> visited(n + 1,0);

//      q.push(source);
//      visited[source] = 1;

//      while (!q.empty()) {
//         int f = q.front();
//         q.pop();

//         cout << f << " ";

//         for (int k : graph[f]) {
//             // int k = graph[f][i];
//             if (!visited[k]) {
//                 visited[k] = 1;
//                 q.push(k);
//             }
//         }
//     }

//     cout << endl;  // forces output to appear
// }

// int main() {
//     vector<vector<int>> edgeList = {
//         {0, 1},
//         {1, 4},
//         {1, 2},
//         {2, 3}
//     };

//     int n = 5;
//     unordered_map<int, vector<int>> graph;

//     for (int i = 0; i < edgeList.size(); i++) {
//         int a = edgeList[i][0];
//         int b = edgeList[i][1];
//         graph[a].push_back(b);
//         graph[b].push_back(a);
//     }

//     cout << "BFS Output: ";
//     bfs(0, graph, n);

//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

void bfs(int source, unordered_map<int, vector<int>> &graph , int n){
    vector<int>visited(n+1,0);
    queue<int>q;

    q.push(source);
    visited[source] = 1;

    while(!q.empty()){
      int f = q.front();
      q.pop();

      cout << f << " ";

      for(int k : graph[f]){
        if(!visited[k]){
            visited[k] = 1;
            q.push(k);
        }
      }
    }
    cout << endl;
}

int main(){
   vector<vector<int>> EdgeList = {
    {0, 1},
    {0, 2},
    {1, 3},
    {1, 4},
    {2, 5},
    {2, 6},
    {3, 7},
    {4, 8},
    {5, 9}
};


   int n = 10;
   unordered_map<int , vector<int>>graph;
   for(int i = 0 ; i < EdgeList.size(); i ++){
    int a = EdgeList[i][0];
    int b = EdgeList[i][1];
    graph[a].push_back(b);
    graph[b].push_back(a);
   }
   cout << " BFS OUTPUT : " ;
   bfs(0, graph , n);
   return 0 ; 
}


