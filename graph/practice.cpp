#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = NULL;
        right = NULL;
    }
};
int SUMBT(Node* root){
    int sum = 0 ; 
    if(root == NULL) return 0;

    return  root->data + SUMBT(root->left) + SUMBT(root->right);
}
int main(){
    Node*root = new Node(10);
    root->left = new Node(10);
    root->right = new Node(10);
    root->left->left = new Node(10);
    root->left->right = new Node(10);

    int result = SUMBT(root);
    cout << "output is : " << result << endl;
}

// #include<bits/stdc++.h>
// using namespace std;

// vector<int>twosum(vector<int>&nums, int target){
//         vector<pair<int , int >>arr;

//         for(int i = 0 ; i < nums.size();i++){
//             arr.push_back({nums[i],i});
//         }
//         sort(arr.begin(),arr.end());
//         int left = 0  ; 
//         int right = nums.size()-1;

//         while(left<right){
//             int sum = arr[left].first + arr[right].first;
//             if(sum == target){
//                 return  {arr[left].second , arr[right].second};
//             }
//             if(sum < target){
//                 left++;
//             }
//             else {
//                 right --;
//             }
//         }
//         return {};
// }

// int main(){
//     int n ; 
//     cout << "enter no. of  elements : ";
//     cin >> n ;
//     vector<int>nums(n);
//     cout << "Enter elements : ";
//     for(int i = 0 ; i < n ; i ++){
//         cin >> nums[i] ; 
//     }
//      int target;
//     cout << "Enter target: ";
//     cin >> target;
//     vector<int> result = twosum(nums, target);
//     cout << result[0] << " " << result[1];
//     return 0;

// }
// pascal triangle 
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> generate(int numRows){
    vector<vector<int>>triangle(numRows);
    for(int i = 0 ; i < numRows; i++){
        triangle[i].resize(i+1);

        triangle[i][0] = 1;
        triangle[i][i] = 1;

        for(int j = 1; j < i  ; j++){
            triangle[i][j] = triangle[i-1][j-1]+triangle[i-1][j];
        }
    }
    return triangle;
}
int main(){
    int numRows;
    cout << " enter rows :";
    cin >> numRows;
     
    vector<vector<int>> result = generate(numRows);

    for(int i = 0 ; i < result.size();i++){
        for(int j = 0 ; j < result[i].size(); j ++){
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
    return 0;

}