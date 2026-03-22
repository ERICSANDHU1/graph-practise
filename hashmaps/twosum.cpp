#include<bits/stdc++.h>
using namespace std;

vector<int> sum(vector<int>&nums,int target){
    int n = nums.size();
    unordered_map<int , int>mpp;
    for(int i = 0 ; i < n ; i ++){
        int el = target - nums[i];
          if(mpp.count(el)) return {mpp[el],i};
         mpp[nums[i]] = i;
    }
    return {};
}
int main(){
    int n ,target; 
    cout << " enter n : & target:  ";
    cin >> n >> target ; 
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    vector<int> result = sum(nums,target);
   if(result.size() >=  2)
        cout << result[0] << " " << result[1] << endl;
    else
        cout << "No pair found" << endl;

}