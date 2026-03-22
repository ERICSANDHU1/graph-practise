#include<bits/stdc++.h>
using namespace std;

vector<int>disappeared(vector<int>&nums){
    int n = nums.size();
    int i = 0 ; 

    while(i < n){
     int correct = nums[i] - 1;
     if(nums[i] != nums[correct]){
        swap(nums[i],nums[correct]);
      }
      else{
        i++;
      }
    }
    vector<int>ans;
    for(int i = 0 ; i < n ; i++){
        if(nums[i] != i+1){
            ans.push_back(i+1);
        }
    }
    return ans;
}
int main(){
    int n ; 
    cin >> n ; 
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
   vector<int> result = disappeared(nums);
   for(int i = 0 ; i < result.size();i++){
       cout << result[i] << " "<< endl; ;
   }
   
}