#include<bits/stdc++.h>
using namespace std;

int mincost(vector<int>&height){
        int n = height.size();
        vector<int>t(n+1);
        if(n == 1)return 0;

        t[0] = 0;
        t[1] = abs(height[1] - height[0]);

        for(int i = 2 ; i<n ; i++){
            int onestep = t[i-1] + abs(height[i] - height[i-1]);
            int twostep = t[i-2] + abs(height[i] - height[i-2]);
            t[i] = min(onestep,twostep);
        }
        return t[n-1];
}
int main(){
    int n ; 
    cout << "enter no. od element : ";
    cin >> n;
    vector<int>height(n);
    cout << "enter height elements:";
    for(int i = 0 ; i < n ; i++){
        cin >> height[i];
    }
    int result = mincost(height);
    cout << "min cost : " << result << endl;
}