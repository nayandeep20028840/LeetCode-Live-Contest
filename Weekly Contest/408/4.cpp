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
    bool canReachCorner(int X, int Y, vector<vector<int>>& circles) {
        int n=circles.size();
        vector<vector<int>>mat(n+1,vector<int>(4,0));
        for(int i=0;i<n;++i){
            long long val=0;
            val=circles[i][0]-circles[i][2];
            if(val<=0) mat[i][0]=1;
            val=circles[i][1]-circles[i][2];
            if(val<=0) mat[i][1]=1;
            val=circles[i][0]+circles[i][2];
            if(val>=X) mat[i][2]=1;
            val=circles[i][1]+circles[i][2];
            if(val>=Y) mat[i][3]=1;
            for(int j=0;j<n;++j){
                if(i==j) continue;
                long long r=circles[i][2]+circles[j][2];
                long long ft=(circles[i][0]-circles[j][0])*(circles[i][0]-circles[j][0]);
                long long se=(circles[i][1]-circles[j][1])*(circles[i][1]-circles[j][1]);
                long long d=sqrtl(ft + se);
                if(d<r){
                    mat[j][0]=(mat[i][0] | mat[j][0]);
                    mat[j][1]=(mat[i][1] | mat[j][1]);
                    mat[j][2]=(mat[i][2] | mat[j][2]);
                    mat[j][3]=(mat[i][3] | mat[j][3]);
                }
            }
        }
        int wrong=0;
        for(int i=0;i<n;++i){
            //conditions 1 left down
            if(mat[i][0]==mat[i][1] and mat[i][0]==1) wrong=1;
            //conditions 2 left right
            if(mat[i][2]==mat[i][0] and mat[i][2]==1) wrong=1;
            //conditions 3 up down
            if(mat[i][3]==mat[i][1] and mat[i][3]==1) wrong=1;
            //conditions 4 up right
            if(mat[i][3]==mat[i][2] and mat[i][3]==1) wrong=1;
            for(int j=0;j<n;++j){
                if(i==j) continue;
                if(mat[i][0]==mat[j][0] and mat[i][0]==1) wrong=1;
                if(mat[i][1]==mat[j][1] and mat[i][1]==1) wrong=1;
                if(mat[i][2]==mat[j][2] and mat[i][2]==1) wrong=1;
                if(mat[i][3]==mat[j][3] and mat[i][3]==1) wrong=1;
            }
        }
        if(wrong==1) return false;
        return true;
    }
};