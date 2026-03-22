#include<bits/stdc++.h>
using namespace std;

vector<int>topK(vector<int>&nums,int k){
  int n = nums.size();
  unordered_map<int,int>freq;
  for(int i = 0 ; i < n ; i ++){
     freq[nums[i]]++;
  }
  vector<vector<int>>bucket(n+1);
  for(auto &it : freq){
    int num = it.first;
    int f = it.second;
    bucket[f].push_back(num);
  }
  vector<int>result;
  for(int i = n ; i >= 0; i --){
    for(int j = 0 ; j < bucket[i].size(); j++){
        result.push_back(bucket[i][j]);
    }
    if(result.size() == k){
        return result;
    }
  }
  return result;
}
int main(){
    int n , k ; 
    cin >> n >> k;
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
       cin >> nums[i];
    }
    vector<int> out = topK(nums,k);
    for(int i = 0 ; i < out.size(); i++){
        cout << "TOP K ARE : " << out[i] << " " << endl;
    }
}