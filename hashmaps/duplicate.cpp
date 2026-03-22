#include<bits/stdc++.h>
using namespace std;

int distinct(vector<int>& nums){
    unordered_map<int,int> mp;

    for(int i = 0; i < nums.size(); i++){

        mp[nums[i]]++;

        if(mp[nums[i]] >= 2)
            return nums[i];   // return duplicate number
    }

    return -1; // if no duplicate found
}

int main(){

    int n;
    cin >> n;

    vector<int> nums(n);

    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }

    int result = distinct(nums);

    if(result != -1)
        cout << "Duplicate number: " << result << endl;
    else
        cout << "No duplicate found" << endl;
}