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
    int n;
    int ans;
    vector<vector<int>>positions;
    vector<pair<int,int>>directions={{2,1},{1,2},{-1,2},{-2,1},{-2,-1},{-1,-2},{1,-2},{2,-1}};
    pair<int,int> minmoves(int st,int end){
        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));
        queue<pair<int,int>>q;
        q.push({st,end});
        dist[st][end]=0;
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(auto [dx,dy]:directions){
                int nx=x+dx;
                int ny=y+dy;
                if(nx>=0 and nx<n and ny>=0 and ny<n and dist[nx][ny]==INT_MAX){
                    dist[nx][ny]=dist[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }
        pair<int,int>mn={INT_MAX,INT_MAX};
        int mn_val=INT_MAX;
        for(int i=0;i<n;++i){
            if(mn_val>dist[positions[i][0]][positions[i][1]]){
                mn_val=dist[positions[i][0]][positions[i][1]];
                mn={positions[i][0],positions[i][1]};
            }
        }
        ans+=mn_val;
        return {mn.first,mn.second};
    }
    pair<int,int> maxmoves(int st,int end){
        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));
        queue<pair<int,int>>q;
        q.push({st,end});
        dist[st][end]=0;
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(auto [dx,dy]:directions){
                int nx=x+dx;
                int ny=y+dy;
                if(nx>=0 and nx<n and ny>=0 and ny<n and dist[nx][ny]==INT_MAX){
                    dist[nx][ny]=dist[x][y]+1;
                    q.push({nx,ny});
                }
            }
        }
        pair<int,int>mx={INT_MIN,INT_MIN};
        int mx_val=INT_MIN;
        for(int i=0;i<n;++i){
            if(mx_val<dist[positions[i][0]][positions[i][1]]){
                mx_val=dist[positions[i][0]][positions[i][1]];
                mx={positions[i][0],positions[i][1]};
            }
        }
        ans+=mx_val;
        return {mx.first,mx.second};
    }
    int maxMoves(int kx, int ky, vector<vector<int>>& positions){
        n=positions.size();
        this->positions=positions;
        ans=0;
        pair<int,int>prev={kx,ky};
        for(int i=0;i<n;++i){
            if(i%2==0){
                prev=maxmoves(prev.first,prev.second);
            }
            else{
                prev=minmoves(prev.first,prev.second);
            }
        }
        return ans;
    }
};