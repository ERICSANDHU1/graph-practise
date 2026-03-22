#include<bits/stdc++.h>
using namespace std;
 int path(vector<vector<int>>&grid){
 int n = grid.size();
 int m = grid[0].size();
 vector<vector<int>>dp(n,vector<int>(m,0));
 if(grid[0][0] == 1) return 0 ;
 dp[0][0] = 1;
 for(int i = 1; i < n ; i ++){
     if(grid[i][0] == 0) {
        dp[i][0] = dp[i-1][0];
     }
  }
  for(int j = 1; j < m ; j++){
    if(grid[0][j] == 0){
        dp[0][j] = dp[0][j-1];
    }
  }
  for(int i = 1; i < n ; i ++){
    for(int j = 1; j < m ; j ++){
        if(grid[i][j] == 0){
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }
  }
  return dp[n-1][m-1];
}
int main(){
    int n , m ; 
    cout << " Enter n : ";
    cin >> n ; 
    cout << " Enter m : ";
    cin >> m ; 
    vector<vector<int>>grid(n,vector<int>(m));
    cout << "Enter grid : \n ";
    for(int i = 0 ; i < n ; i ++){
        for(int j = 0 ; j < m ; j++){
            cin >> grid[i][j];
        }
    }
    int result = path(grid);
    cout << " unique paths are : " << result << endl;
}