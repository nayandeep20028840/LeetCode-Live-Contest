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
        if(k==1) return nums;
        int cnt=1;
        int st=0;
        for(int i=1;i<n;++i){
            if(nums[i]==nums[i-1]+1) {
                cnt+=1;
                if(cnt>=k) {
                    ans.push_back(nums[i]);
                    st+=1;
                }
            }
            else{
                cnt=1;
                for(int j=st;j<i;++j){
                    ans.push_back(-1);
                }
                st=i;
            }
        }
        while(ans.size()>n-k+1){
            ans.pop_back();
        }
        return ans;
    }
};