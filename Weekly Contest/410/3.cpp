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
    int n;
    vector<vector<vector<long long>>>dp;
    vector<int>nums;
    long long rec(int idx,int val1,int val2){
        if(idx>=n) return 1;
        if(dp[idx][val1][val2]!=-1) return dp[idx][val1][val2];
        long long ans=0;
        for(int j=0;j<=nums[idx];++j){
            if(j>=val1 and (nums[idx]-j)<=val2){
                ans+=rec(idx+1,j,nums[idx]-j);
                ans%=MOD;
            }
            else if(val1==0 and val2==0){
                ans+=rec(idx+1,j,nums[idx]-j);
                ans%=MOD;
            }
        }
        return dp[idx][val1][val2]=ans;
    }
    int countOfPairs(vector<int>& nums) {
        this->nums=nums;
        n=nums.size();
        int mx=*max_element(nums.begin(),nums.end());
        dp=vector<vector<vector<long long>>>(n+1,vector<vector<long long>>(mx+1,vector<long long>(mx+1,-1)));
        return (rec(0,0,0)%MOD);
    }
};