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
    vector<int> resultsArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n-k+1;++i){
            int f=0;
            int mx=nums[i];
            for(int j=i+1;j<i+k;++i){
                if(nums[j]+1!=nums[j-1]){
                    f=1;
                    break;
                }
                mx=max(mx,nums[j]);
            }
            if(f) ans.push_back(-1);
            else ans.push_back(mx);
        }
        return ans;
    }
};