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
    vector<int>dx={0,0,1,-1};
    vector<int>dy={1,-1,0,0};
    bool findSafeWalk(vector<vector<int>>& grid, int health){
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        queue<tuple<int,int,int>>q;
        if(grid[0][0]>0){
            health-=1;
        }
        // if(grid[n-1][m-1]>0){
        //     health-=1;
        // }
        q.push({0,0,health});
        dp[0][0]=health;
        while(!q.empty()){
            auto [x,y,h]=q.front();
            q.pop();
            if(x==n-1 and y==m-1 and h>0){
                return true;
            }
            for(int k=0;k<4;++k){
                int nx=x+dx[k];
                int ny=y+dy[k];
                if(nx>=0 and nx<n and ny>=0 and ny<m){
                    int nh=h-grid[nx][ny];
                    if(nh>0 and nh>dp[nx][ny]){
                        dp[nx][ny]=nh;
                        q.push({nx,ny,nh});
                    }
                }
            }
        }
        return false;
    }
};