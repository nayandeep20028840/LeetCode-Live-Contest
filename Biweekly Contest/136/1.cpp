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
    int winningPlayerCount(int n, vector<vector<int>>& pick) {
        unordered_map<int,unordered_map<int,int>>mp;
        int m=pick.size();
        for(int i=0;i<m;++i){
            mp[pick[i][0]][pick[i][1]]+=1;
        }
        int ans=0;
        for(int i=0;i<n;++i){
            int cnt=0;
            for(auto &j:mp[i]){
                if(j.second>=i+1){
                    cnt=1;
                }
            }
            if(cnt) ans+=1;
        }
        return ans;
    }
};