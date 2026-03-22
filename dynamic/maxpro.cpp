#include<bits/stdc++.h>
using namespace std;

int maxpro(vector<int>&nums){
    int n = nums.size();
    int minp = INT_MAX;
    int maxpro = 0;

    for(int i = 0 ; i < n ; i ++){
        minp = min(minp,nums[i]);
        maxpro = max(maxpro,nums[i] - minp);
    }
    return maxpro;
}
int main(){
    int n ; 
    cout << " Enter N:";
    cin >> n;
    cout << " enter elements:\n";
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    int result = maxpro(nums);
    cout << " maxpro is : " << result << endl;
}