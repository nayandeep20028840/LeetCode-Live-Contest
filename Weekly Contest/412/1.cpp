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
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        int n=nums.size();
        for(int i=1;i<=k;++i){
            int mn=200;
            int idx=-1;
            for(int j=0;j<n;++j){
                if(mn>nums[j]){
                    idx=i;
                    mn=nums[j];
                }
            }
            nums[idx]*=multiplier;
        }
        return nums;
    }
};