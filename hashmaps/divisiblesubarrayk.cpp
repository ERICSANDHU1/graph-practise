#include<bits/stdc++.h>
using namespace std;
int countsum(vector<int>&nums,int k){
    int n = nums.size();
    int result = 0 ; 
    int sum = 0 ; 
    unordered_map<int,int>mp;
    mp.insert({0,1});
    for(int i = 0 ; i < n ; i ++){
        sum += nums[i];
        int rem = sum % k;
        if(rem < 0){
            rem += k;
        }
        if(mp.count(rem)){
            result += mp[rem];
        }
        mp[rem]++;
    }
    return result;
}
int main(){
    int n , k ;
    cin >> n >>k;
    vector<int>nums(n);
    for(int i = 0 ; i < n  ; i ++){
        cin >> nums[i];
    }
    int out = countsum(nums,k);
    cout << out << endl;
}