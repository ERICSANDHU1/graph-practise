#include<bits/stdc++.h>
using namespace std;

int houserob(vector<int>&nums){
    int n = nums.size();
    if(n==0) return 0;
    if(n == 1)return nums[0];

    vector<int>dp(n+1);
    dp[0] = nums[0];
    dp[1] = max(nums[0] ,nums[1]);
    for(int i = 2 ; i < n ; i++){
        dp[i] = max(nums[i] + dp[i-2], dp[i-1]);
    }
    return dp[n-1];
}
int main(){
    int n ; 
    cout << " enter no. of elements : " ;
    cin >> n;

    vector<int>nums(n);
    cout << "enter elements : " ;
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    int result = houserob(nums);
    cout << " answer is: " << result << endl;
}