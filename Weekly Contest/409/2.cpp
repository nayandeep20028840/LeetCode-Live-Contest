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
    vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries) {
        int m=queries.size();
        vector<vector<int>>adj(n);
        for(int i=0;i<n-1;++i){
            adj[i].push_back(i+1);
        }
        vector<int>ans;
        for(int i=0;i<m;++i){
            adj[queries[i][0]].push_back(queries[i][1]);
            vector<int>dist(n,INT_MAX);
            dist[0]=0;
            queue<int>q;
            q.push(0);
            while(!q.empty()){
                int node=q.front();
                q.pop();
                for(auto &child:adj[node]){
                    if(dist[child]>dist[node]+1){
                        dist[child]=dist[node]+1;
                        q.push(child);
                    }
                }
            }
            ans.push_back(dist[n-1]);
        }
        return ans;
    }
};