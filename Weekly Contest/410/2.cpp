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
    int countGoodNodes(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<vector<int>>adj(n);
        for(int i=0;i<n-1;++i){
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        vector<int>dist(n,0);
        int ans=0;
        function<void(int,int)> dfs=[&](int child,int parent)->void{
            int prev=-1;
            int ch=0;
            for(auto &i:adj[child]){
                if(i==parent) continue;
                dfs(i,child);
                if(prev==-1){
                    prev==dist[i];
                }
                else if(prev != dist[i]){
                    ch=1;
                }
                dist[child]+=dist[i];
            }
            if(ch==0) ans+=1;
            dist[child]+=1;
        };
        dfs(0,-1);
        return ans;
    }
};