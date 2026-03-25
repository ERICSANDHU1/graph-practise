#include<bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = NULL;
        right = NULL;
    }
};

// ✅ Queue based buildTree (handles "null")
Node* buildTree(vector<string>& nodes) {
    if (nodes.empty() || nodes[0] == "null") return NULL;

    Node* root = new Node(stoi(nodes[0]));  // stoi = string to int
    queue<Node*> q;
    q.push(root);
    int i = 1;

    while (!q.empty() && i < nodes.size()) {
        Node* curr = q.front();
        q.pop();

        // left child
        if (i < nodes.size() && nodes[i] != "null") {
            curr->left = new Node(stoi(nodes[i]));
            q.push(curr->left);
        }
        i++;

        // right child
        if (i < nodes.size() && nodes[i] != "null") {
            curr->right = new Node(stoi(nodes[i]));
            q.push(curr->right);
        }
        i++;
    }
    return root;
}

vector<vector<int>> levelorder(Node* root) {
    vector<vector<int>> ans;
    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        int n = q.size();
        vector<int> level;
        for (int i = 0; i < n; i++) {
            Node* node = q.front();
            q.pop();
            level.push_back(node->data);
            if (node->left)  q.push(node->left);
            if (node->right) q.push(node->right);
        }
        ans.push_back(level);
    }
    return ans;
}

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        // ✅ read as string not int
        vector<string> nodes(n);
        for (int i = 0; i < n; i++) {
            cin >> nodes[i];   // reads "null" or "1","3","2" etc
        }

        Node* root = buildTree(nodes);

        vector<vector<int>> result = levelorder(root);

        for (auto& level : result) {
            for (int i = 0; i < level.size(); i++) {
                cout << level[i];
                if (i != level.size() - 1) cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}