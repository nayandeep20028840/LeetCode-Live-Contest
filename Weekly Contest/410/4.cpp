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

const int MOD = 1000000007 ; // 998244353 

class Solution {
public:
    // int rec(int idx,int val1,int n,vector<int>&nums,vector<vector<int>>&dp){
    //     if(idx>=n) return 1;
    //     if (dp[idx][val1] != -1) return dp[idx][val1];
    //     long long ans=0;
    //     for(int j=0;j<=nums[idx];++j){
    //         if(idx==0){
    //             ans+=rec(idx+1,j,n,nums,dp);
    //             ans%=MOD;
    //         }
    //         else if(j>=val1 and (nums[idx]-j)<=(nums[idx-1]-val1)){
    //             ans+=rec(idx+1,j,n,nums,dp);
    //             ans%=MOD;
    //         }
    //     }
    //     return dp[idx][val1]=ans;
    // }
    int countOfPairs(vector<int>& nums) {
        int n=nums.size();
        int mx=*max_element(nums.begin(),nums.end());
        vector<vector<int>>dp(n+1,vector<int>(mx+3,0));
        // return (rec(0,0,n,nums,dp)%MOD);
        for(int i=0;i<n;++i){
            for(int j=0;j<=nums[i];++j){
                long long ans=0;
                if(i==0){
                    ans+=dp[i][j]+1;
                    ans%=MOD;
                }
                else if(j>=dp[i-1][j] and (nums[i]-j)<=(nums[i-1]-dp[i-1][j])){
                    ans+=rec(i+1,j,n,nums,dp);
                    ans%=MOD;
                }
                dp[i][j]=ans;
            }
        }
    }
};