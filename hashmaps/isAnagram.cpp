#include<bits/stdc++.h>
using namespace std;
bool isanagram(string s , string t){
    int n = s.size();
    if(s.size() != t.size()) return false;
    vector<int>freq(26,0);
      for(int i = 0 ; i < n ; i ++){
       freq[s[i] - 'a']++;
       freq[t[i] - 'a']--;
      }
      for(int i = 0 ; i < 26 ; i++){
        if(freq[i] != 0) return false;
      }
      return true;
}
int main(){ string s, t;

    cout << "Enter string s and t: ";
    cin >> s >> t;

    bool result = isanagram(s, t);

    if(result)
    cout << "Valid Anagram";
else
    cout << "Not an Anagram";

}