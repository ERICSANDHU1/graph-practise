#include<bits/stdc++.h>
using namespace std;

int majority(vector<int>&nums ){
    int n = nums.size();
    int el = 0 , cnt = 0 ; 
    for(int i = 0 ; i < n ; i ++){
        if(cnt  == 0 ){
            el = nums[i];
            cnt++;
        }
        else if(nums[i] == el){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    int cnt1 = 0 ; 
    for(int i = 0 ; i < n ; i ++){
        if(nums[i] == el){
            cnt1 ++;
        }
        if(cnt1 > n/2){
            return el;
        }
    }
    return -1;
}
int main(){
    int n ; 
    cin >> n ;
    vector<int>nums(n);
    for(int i = 0 ; i < n ; i ++){
        cin >> nums[i];
    }
    int result = majority(nums);
    cout << result << endl;
}