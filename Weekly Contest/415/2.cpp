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
    vector<int>a;
    vector<int>b;
    int n;
    vector<vector<vector<long long>>>dp;
    long long rec(int i,int j,int taken){
        if(i>=n and j<4){
            return -1e17;
        }
        if(j>=4){
            return 0;
        }
        if(dp[i][j][taken]!=-1){
            return dp[i][j][taken];
        }
        long long ans=-1e17;
        ans=max(rec(i+1,j,0),(long long)b[i]*(long long)a[j]+rec(i+1,j+1,1));
        return dp[i][j][taken]=ans;
    }
    long long maxScore(vector<int>& a, vector<int>& b) {
        n=b.size();
        this->a=a;
        this->b=b;
        dp=vector<vector<vector<long long>>>(n,vector<vector<long long>>(4,vector<long long>(2,-1)));
        return rec(0,0,0);
    }
};