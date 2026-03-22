// GREEDY approach : 

// #include<bits/stdc++.h>
// using namespace std;

// int maxpro(vector<int>&prices){
//     int n = prices.size();
//     int pro = 0 ; 
//     for(int i = 1; i < n ; i ++){
//         if(prices[i] > prices[i-1]){
//             pro += prices[i] - prices[i-1];
//         }
//     }
//     return pro;
// }
// int main(){
//     int n ; 
//     cout << " enter n : ";
//     cin >> n;
//     cout << " enter elememts : ";
//     vector<int>prices(n);
//     for(int i = 0 ; i < n ; i ++){
//         cin >> prices[i];
//     }
//     int result = maxpro(prices);
//     cout << "maxpro is : " << result << endl;
// }

#include<bits/stdc++.h>
using namespace std;

int maxprofit (vector<int>&nums){
    int n = nums.size();
    vector<vector<vector<int>>>dp(n+1,vector<vector<int>>(2,vector<int>(3,0)));
    for(int i = n-1 ; i>=0 ; i--){
        for(int buy = 0 ; buy <= 1;buy++ ){
            for(int cap = 1; cap <= 2 ; cap++){
                if(buy){
                    dp[i][buy][cap] = max(-nums[i] + dp[i+1][0][cap],dp[i+1][1][cap]);
                }
                else{
                    dp[i][buy][cap] = max(nums[i] +  dp[i+1][1][cap-1],dp[i+1][0][cap]);
                }
            }
        }
    }
    return dp[0][1][2];
}
int main() {
    int n;
    cin >> n;

    vector<int> nums(n);
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    cout << maxprofit(nums) << endl;

    return 0;
}