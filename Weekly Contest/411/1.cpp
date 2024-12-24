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
    int countKConstraintSubstrings(string s, int k) {
        int n=s.size();
        int ans=0;
        for(int i=0;i<n;++i){
            int cnt0=0;
            int cnt1=0;
            for(int j=i;j<n;++j){
                if(s[j]=='0') cnt0+=1;
                else cnt1+=1;
                if(cnt1<=k and cnt0<=k) ans+=1;
            }
        }
        return ans;
    }
};