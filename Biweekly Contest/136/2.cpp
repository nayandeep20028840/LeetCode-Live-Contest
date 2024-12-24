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
    int minFlips(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        int ans=0;
        for(int i=0;i<n;++i){
            for(int j=0;j<m/2;++j){
                if(grid[i][j] != grid[i][m-1-j]) ans+=1;
            }
        }
        int cnt=0;
        for(int i=0;i<m;++i){
            for(int j=0;j<n/2;++j){
                if(grid[j][i] != grid[n-1-j][i]) cnt+=1;
            }
        }
        ans=min(ans,cnt);
        return ans;
    }
};