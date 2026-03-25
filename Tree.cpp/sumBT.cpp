#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};
// ✅ Queue based buildTree (handles both -1 and null)
Node* buildTree(vector<string>& nodes) {
    if (nodes.empty() || nodes[0] == "-1" || nodes[0] == "null") return NULL;

    Node* root = new Node(stoi(nodes[0]));
    queue<Node*> q;
    q.push(root);
    int i = 1;

    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front();
        q.pop();

        // left child
        if (i < nodes.size() && nodes[i] != "-1" && nodes[i] != "null") {
            curr->left = new Node(stoi(nodes[i]));
            q.push(curr->left);
        }
        i++;

        // right child
        if (i < nodes.size() && nodes[i] != "-1" && nodes[i] != "null") {
            curr->right = new Node(stoi(nodes[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

// ✅ Your actual logic
// int sumBT(Node* root){
//     if(root == NULL) return 0;
//     int sum = 0;
//     queue<Node*> q;
//     q.push(root);

//     while(!q.empty()){
//         Node* node = q.front();
//         q.pop();
//         sum += node->data;
//         if(node->left)  q.push(node->left);
//         if(node->right) q.push(node->right);
//     }
//     return sum;
// }

int sumBT(Node* root){
    if(root == NULL) return 0;

    return root->data + sumBT(root->left) + sumBT(root->right);
}

int main(){
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<string> nodes(n);
        for(int i = 0; i < n; i++){
            cin >> nodes[i];
        }

        Node* root = buildTree(nodes);

        cout << sumBT(root) << "\n";
    }

    return 0;
}