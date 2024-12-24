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
    int minimumLength(string s) {
        int n=s.size();
        vector<int>cnt(26,0);
        for(auto &i:s) cnt[i-'a']+=1;
        int ans=0;
        for(int i=0;i<26;++i){
            if(cnt[i]<=2){
                ans+=cnt[i];
            }
            else{
                if(cnt[i]%2){
                    ans+=1;
                }
                else{
                    ans+=2;
                }
            }
        }
        return ans;
    }
};