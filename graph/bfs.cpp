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



// #include <bits/stdc++.h>
// using namespace std;

// void bfs(int source, unordered_map<int, vector<int>> &graph , int n){
//     vector<int>visited(n+1,0);
//     queue<int>q;

//     q.push(source);
//     visited[source] = 1;

//     while(!q.empty()){
//       int f = q.front();
//       q.pop();

//       cout << f << " ";

//       for(int k : graph[f]){
//         if(!visited[k]){
//             visited[k] = 1;
//             q.push(k);
//         }
//       }
//     }
//     cout << endl;
// }

// int main(){
//    vector<vector<int>> EdgeList = {
//     {0, 1},
//     {0, 2},
//     {1, 3},
//     {1, 4},
//     {2, 5},
//     {2, 6},
//     {3, 7},
//     {4, 8},
//     {5, 9}
// };


//    int n = 10;
//    unordered_map<int , vector<int>>graph;
//    for(int i = 0 ; i < EdgeList.size(); i ++){
//     int a = EdgeList[i][0];
//     int b = EdgeList[i][1];
//     graph[a].push_back(b);
//     graph[b].push_back(a);
//    }
//    cout << " BFS OUTPUT : " ;
//    bfs(0, graph , n);
//    return 0 ; 
// }

//DFS TRAVERSAL 
// 

// #include <bits/stdc++.h>
// using namespace std;

// struct Node {
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val){
//         data = val;
//         left = NULL;
//         right = NULL;
//     }
// };

// int sumBT(Node * root){
//     if(root == NULL) return 0;
//     int sum = 0 ; 
//     queue<Node*>q;
//     q.push(root);
//     while(!q.empty()){
//         Node* node = q.front();
//         q.pop();

//         sum += node->data;
//         if(node->left) q.push(node->left);
//         if(node->right) q.push(node->right);
//     }
//     return sum;
// }
// int main(){
//     Node* root = new Node(10);
//     root->left = new Node(20);
//     root->right = new Node(30);
//     root->left->left = new Node(40);
//     root->left->right = new Node(50);

//     int result = sumBT(root);

//     cout << "output is: " << result << endl;
//     return 0;
// }

//level order traversal 
// #include <bits/stdc++.h>
// using namespace std;

// struct Node {
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val){
//         data = val;
//         left = NULL;
//         right = NULL;
//     }
// };

// vector<vector<int>> levelOrder(Node* root){
//     vector<vector<int>> ans;

//     if(root == NULL) return ans;

//     queue<Node*> q;
//     q.push(root);

//     while(!q.empty()){
//         int n = q.size();
//         vector<int> level;

//         for(int i = 0; i < n; i++){
//             Node* node = q.front();
//             q.pop();

//             level.push_back(node->data);

//             if(node->left)  q.push(node->left);
//             if(node->right) q.push(node->right);
//         }

//         ans.push_back(level);
//     }

//     return ans;
// }

// int main(){
//     Node* root = new Node(10);
//     root->left = new Node(100);
//     root->right = new Node(1);
//     root->left->left = new Node(103);
//     root->left->right = new Node(120);

//     vector<vector<int>> result = levelOrder(root);

//     cout << "Level Order Traversal:\n";

//     for(int i = 0; i < result.size(); i++){
//         for(int j = 0; j < result[i].size(); j++){
//             cout << result[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// Shortest unsorted subarray question 
#include<bits/stdc++.h>
using namespace std;

int shortest(vector<int>&nums){
    int n = nums.size();
    int left = -1;
    int right = -1;

    int max = nums[0];
    for(int i = 0 ; i < n ; i++){
        if(nums[i] < max){
            right = i;
        }
        else{
            max = nums[i];
        }
    }
    if(right == -1) return 0;

    int min = nums[n-1];
    for(int i = n-2 ; i>=0 ; i--){
        if(nums[i] > min){
            left = i;
        }
        else{
            min = nums[i];
        }
    }
    return right - left + 1;
}
int main(){
    int n; 
    cout << " enter no. of elements:";
    cin >> n ;
    cout<< " enter Elements:";
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    int result = shortest(nums);
    cout << " shortest unsorted subarray length : " << result << endl;
}
