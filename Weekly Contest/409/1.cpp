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

class neighborSum {
public:
    map<int,pair<int,int>>mp;
    int n;
    int m;
    neighborSum(vector<vector<int>>& grid) {
        n=grid.size();
        m=grid[0].size();
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                mp[grid[i][j]]={i,j};
            }
        }
    }
    bool valid(int nx,int ny){
        return nx>=0 and nx<n and ny>=0 and ny<m;
    }
    int adjacentSum(int value) {
        auto it=mp[value];
        int x=it.first;
        int y=it.second;
        int ans=0;
        if(valid(x-1,y)) ans+=grid[x-1][y];
        if(valid(x,y-1)) ans+=grid[x][y-1];
        if(valid(x+1,y)) ans+=grid[x+1][y];
        if(valid(x,y+1)) ans+=grid[x][y+1];
        return ans;
    }
    
    int diagonalSum(int value) {
        auto it=mp[value];
        int x=it.first;
        int y=it.second;
        int ans=0;
        if(valid(x-1,y-1)) ans+=grid[x-1][y-1];
        if(valid(x+1,y-1)) ans+=grid[x+1][y-1];
        if(valid(x+1,y+1)) ans+=grid[x+1][y+1];
        if(valid(x-1,y+1)) ans+=grid[x-1][y+1];
        return ans;
    }
};

/**
 * Your neighborSum object will be instantiated and called as such:
 * neighborSum* obj = new neighborSum(grid);
 * int param_1 = obj->adjacentSum(value);
 * int param_2 = obj->diagonalSum(value);
 */