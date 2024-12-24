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
    long long findMaximumScore(vector<int>& nums) {
        long long n=nums.size();
        long long cur=nums[0];
        long long ans=0;
        long long idx=0;
        for(long long i=1;i<n;++i){
            if(nums[i]>cur){
                ans+=((long long)cur*(long long)(i-idx));
                idx=i;
                cur=nums[i];
            }
            else{

            }
        }
        ans+=((long long)cur*(long long)(n-1-idx));
        return ans;
    }
};