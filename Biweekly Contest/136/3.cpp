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
        int cnttwo=0;
        int cntchangestwo=0;
        int ans=0;
        for(int i=0;i<n;++i){
            if(n%2 and i==n/2){
                for(int j=0;j<m;++j){
                    if(m%2 and j==m/2){
                        continue;
                    }
                    else{
                        if(grid[i][j]!=grid[i][m-1-j]){
                            cntchangestwo+=1;
                            grid[i][j]=0;
                            grid[i][m-1-j]=0;
                            ans+=1;
                        }
                        else{
                            if(grid[i][j]==1){
                                cnttwo+=1;
                            }
                        }
                    }
                }
            }
            else{
                for(int j=0;j<m;++j){
                    if(m%2 and j==m/2){
                        if(grid[i][j]!=grid[n-1-i][j]){
                            cntchangestwo+=1;
                            grid[i][j]=0;
                            grid[n-1-i][j]=0;
                        }
                        else{
                            if(grid[i][j]==1){
                                cnttwo+=1;
                            }
                        }
                    }
                    else{
                        int one=0;
                        one+=grid[i][j];
                        one+=grid[i][m-1-j];
                        one+=grid[n-1-i][j];
                        one+=grid[n-1-i][m-1-j];
                        ans+=min(4-one,one);
                        grid[i][j]=0;
                        grid[i][m-1-j]=0;
                        grid[n-1-i][j]=0;
                        grid[n-1-i][m-1-j]=0;
                    }
                }   
            }
        }
        if(n%2 and m%2){
            if(grid[n/2][m/2]) ans+=1;
        }
        if((cntchangestwo+cnttwo)%4){
            if(cntchangestwo>0){
                // ans+=1;
            }
            else{
                ans+=2;
            }
        }
        return ans;
    }
};