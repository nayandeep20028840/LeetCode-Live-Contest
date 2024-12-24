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
    int numberOfSubstrings(string s) {
        int n=s.size();
        vector<int>pos;
        for(int i=0;i<n;++i){
            if(s[i]=='0'){
                pos.push_back(i);
            }
        }
        int ans=0;
        for (int i = n - 1; i >= 0; i--) {
            if(pos.size() and pos.back()>i) pos.pop_back();
            if(pos.size()){
                ans+=(i-pos.back());
                for(int j=pos.size()-1;j>=0;--j){
                    int zeros=pos.size()-j;
                    if(zeros*zeros>=n) break;
                    int ones = (i - pos[j] + 1) - zeros;
                    int need = max(0, zeros*zeros - ones);
                    int nxt = (j > 0 ? pos[j - 1] + 1 : 0);
                    ans += max(0, pos[j] - nxt + 1 - need);
                }
            } else {
                ans += i + 1;
            }
        }
        return ans;
    }
};