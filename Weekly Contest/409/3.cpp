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
        vector<int>ans;
        map<int,int>mp;
        set<int>s;
        for(int i=0;i<n;++i) s.insert(i);
        for(int i=0;i<m;++i){
            int cur=queries[i][0];
            int ele=*s.upper_bound(cur);
            while(ele<queries[i][1]){
                int ele2=*s.upper_bound(ele);
                s.erase(s.find(ele));
                ele=ele2;
            }
            ans.push_back(s.size()-1);
        }
        return ans;
    }
};
