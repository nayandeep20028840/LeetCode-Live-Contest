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
    vector<int> stableMountains(vector<int>& height, int threshold) {
        int n=height.size();
        vector<int>ans;
        for(int i=1;i<n;++i){
            if(height[i-1]>threshold){
                ans.push_back(i);
            }
        }
        return ans;
    }
};