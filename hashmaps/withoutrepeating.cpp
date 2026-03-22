#include<bits/stdc++.h>
using namespace std;

int longestSubstring(string &s){
    int left = 0 ; 
    int maxlen = 0 ; 
    int right = 0 ; 
    unordered_set<char>st;
    while(right < s.size()){
        if(st.count(s[right]) == 0){
            st.insert(s[right]);
            maxlen = max(maxlen,right - left +1);
            right ++;
        }else{
            st.erase(s[left]);
            left ++;
        }
    }
    return maxlen;
}
int main(){
    string s ; 
    cin >> s ; 

    int result = longestSubstring(s);
    cout << result << endl;
}