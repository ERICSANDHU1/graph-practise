// 3. Longest Substring Without Repeating Characters
// Solved
// Medium
// Topics
// premium lock icon
// Companies
// Hint
// Given a string s, find the length of the longest substring without duplicate characters.

 

// Example 1:

// Input: s = "abcabcbb"
// Output: 3
// Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

#include<bits/stdc++.h>
using namespace std;

int longest(string &s){
    int n = s.size();
    vector<int>mp(256,-1);
    int left = 0 ; 
    int right = 0 ; 
    int len = 0 ; 
    while(right < n ){
        if(mp[s[right]] != -1){
            left = max(left , mp[s[right]] + 1);
        }
            mp[s[right]] = right;
            len = max(len,right - left + 1);
            right ++;
    }
    return len;
}
int main(){
    string s;
    cin >> s;
    int result = longest(s);
    cout << result << endl;
}