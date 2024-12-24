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
    int maxScore(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<pair<int,int>>p;
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                p.push_back({grid[i][j],i});
            }
        }
        sort(p.begin(),p.end());
        reverse(p.begin(),p.end());
        int ans=0;
        int len=n*m;
        multiset<int>val;
        multiset<int>idx;
        int sum=0;
        for(int i=0;i<len;++i){
            val.insert(p[i].first);
            idx.insert(p[i].second);
            sum+=p[i].first;
            ans=max(ans,sum);
            for(int j=i+1;j<len;++j){
                if(val.find(p[j].first)==val.end() and idx.find(p[j].second)==idx.end()){
                    val.insert(p[j].first);
                    idx.insert(p[j].second);
                    sum+=p[i].first;
                    ans=max(ans,sum);
                    for(int k=j+1;k<len;++k){
                        if(val.find(p[k].first)==val.end() and idx.find(p[k].second)==idx.end()){
                            val.insert(p[k].first);
                            idx.insert(p[k].second);
                            for(int h=k+1;h<len;++h){
                                if(val.find(p[h].first)==val.end() and idx.find(p[h].second)==idx.end()){

                                }
                            }
                        }
                    }
                }
            }
            sum-=p[i].first;
        }
    }
};