#include<bits/stdc++.h>
using namespace std;

int mintotal(vector<vector<int>> & triangle){
    int n = triangle.size();

    vector<vector<int>>dp(n,vector<int>(n,0));
    dp[0][0] = triangle[0][0];

    for(int r = 1 ; r < n ; r++){
        dp[r][0] = triangle[r][0] + dp[r-1][0];

        for(int c = 1 ; c < r ; c++){
            dp[r][c] = triangle[r][c] + min(dp[r-1][c-1],dp[r-1][c]);
        }
        dp[r][r] = triangle[r][r] + dp[r-1][r-1];
    }
    int ans = INT_MAX; 
    for(int c = 0 ; c < n ; c++){
        ans = min(ans , dp[n-1][c]);
    }
    return ans;
}
int main() {
    int n;
    cout << "ENTER N: ";
    cin >> n;

    vector<vector<int>> triangle(n);

    cout << "Enter triangle values row by row:\n";
    for(int i = 0; i < n; i++) {
        triangle[i].resize(i + 1);
        for(int j = 0; j <= i; j++) {
            cin >> triangle[i][j];
        }
    }

    int result = mintotal(triangle);

    cout << "Minimum Path Sum: " << result << endl;

    return 0;
}