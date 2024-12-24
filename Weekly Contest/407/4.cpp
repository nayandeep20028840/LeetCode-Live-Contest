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
    long long minimumOperations(vector<int>& nums, vector<int>& target) {
        int n=nums.size();
        vector<int>diffmore(n);
        vector<int>diffless(n);
        for(int i=0;i<n;++i){
            if(nums[i]>target[i]){
                diffmore[i]=nums[i]-target[i];
            }
            else{
                diffless[i]=target[i]-nums[i];
            }
        }
        long long ans=0;
        vector<int>up;
        up.push_back(0);
        int prev=0;
        int mx=0;
        int prev1=0;
        for(int i=0;i<n;++i){
            if(diffmore[i]>mx){
                mx=diffmore[i];
                if(prev1){
                    up.push_back(mx);
                }
                prev=1;
                prev1=0;
            }
            else{
                if(i>0 and prev){
                    up.push_back(mx);
                }
                mx=diffmore[i];
                prev1=1;
                prev=0;
            }
        }
        if(prev){
            up.push_back(mx);
        }
        if(prev1){
            up.push_back(mx);
        }
        for(int i=1;i<up.size();i+=2){
            ans+=up[i]-up[i-1];
        }
        vector<int>down;
        down.push_back(0);
        prev=0;
        mx=0;
        prev1=0;
        for(int i=0;i<n;++i){
            if(diffless[i]>mx){
                mx=diffless[i];
                if(prev1){
                    down.push_back(mx);
                }
                prev=1;
                prev1=0;
            }
            else{
                if(i>0 and prev){
                    down.push_back(mx);
                }
                mx=diffless[i];
                prev1=1;
                prev=0;
            }
        }
        if(prev){
            down.push_back(mx);
        }
        if(prev1){
            down.push_back(mx);
        }
        for(int i=1;i<down.size();i+=2){
            ans+=down[i]-down[i-1];
        }
        return ans;
    }
};