#include<bits/stdc++.h>
using namespace std;

int subarraysum(vector<int>&nums,int k ){
    unordered_map<int,int>mpp;
    mpp.insert({0,1});
    int n = nums.size();
    int sum = 0 ; 
    int result = 0 ; 
    for(int i = 0 ; i < n ; i ++){
        sum += nums[i];
        if(mpp.find(sum-k) != mpp.end()){
         result += mpp[sum-k];
        }
        mpp[sum]++;
    }
    return result;
}
int main(){
    int n ,k; 
    cin >> n >> k ;
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    int out = subarraysum(nums,k);
    cout << out << endl;
}