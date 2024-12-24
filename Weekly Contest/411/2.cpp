#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();

class Solution {
public:
    int n;
    vector<int>a;
    vector<int>b;
    long long dp[100005][5];
    long long rec(int i,int chance){
        if(i>=n) return 0;
        if(dp[i][chance]!=-1) return dp[i][chance];
        long long ans=0;
        if(chance==0){
            ans=max(rec(i+1,1)+a[i],rec(i+1,2)+b[i]);
        }
        else if(chance==1){
            if(i+1<n) ans=max(rec(i+1,1)+a[i],rec(i+2,2)+b[i+1]);
            else ans=rec(i+1,1)+a[i];
        }
        else if(chance==2){
            if(i+1<n) ans=max(rec(i+2,1)+a[i+1],rec(i+1,2)+b[i]);
            else ans=rec(i+1,2)+b[i];
        }
        return dp[i][chance]=ans;
    }
    long long maxEnergyBoost(vector<int>& a, vector<int>& b) {
        n=a.size();
        memset(dp,-1,sizeof(dp));
        return rec(0,0);
    }
};