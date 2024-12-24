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
    int maxPathLength(vector<vector<int>>& coordinates, int k) {
        int n=coordinates.size();
        multiset<pair<int,int>>p;
        multiset<pair<int,int>>ans;
        for(int i=0;i<n;++i){
            if(i==k) continue;
            p.insert({coordinates[i][0],coordinates[i][1]});
        }
        ans.insert({coordinates[k][0],coordinates[k][1]});
        while(!p.empty()){
            auto last=*ans.rbegin();
            auto it=p.upper_bound(last);
            if(it==p.end()){
                break;
            }
            if(it->second>last.second and it->first>last.first){
                ans.insert(*it);
                p.erase(it);
            }
            else{
                p.erase(it);
            }
        }
        multiset<pair<int,int>>rans;
        while(!p.empty()){
            if(p.begin()->first>=ans.begin()->first || p.begin()->second>=ans.begin()->second){
                p.erase(p.begin());
            }
            else{
                rans.insert(*p.begin());
                p.erase(p.begin());
                break;
            }
        }
        while(!p.empty()){
            auto start=*rans.rbegin();
            auto it=p.upper_bound(start);
            if(it==p.end()){
                break;
            }
            if(it->second>start.second and it->first>start.first){
                rans.insert(*it);
                p.erase(it);
            }
            else{
                p.erase(it);
            }
        }
        while(!rans.empty()){
            auto it=*rans.rbegin();
            if(it.first>=ans.begin()->first || it.second>=ans.begin()->second){
                rans.erase(--rans.end());
            }
            else{
                break;
            }
        }
        return ans.size()+rans.size();
    }
};