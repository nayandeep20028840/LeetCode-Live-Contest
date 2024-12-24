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

bool comp(pair<long long,long long> &a, pair<long long,long long> &b){
    if(a.first != b.first){
        return a.first > b.first ;
    }
    return a.second < b.second ;
}

class Solution {
public:
    long long minDamage(int power, vector<int>& damage, vector<int>& health) {
        long long n=damage.size();
        long long sum=0;
        for(long long i=0;i<n;++i){
            sum+=damage[i];
        }
        vector<pair<long double,pair<int,int>>>p;
        for(long long i=0;i<n;++i){
            long long mult=(health[i]+power-1)/power;
            p.push_back({(long double)damage[i]/(long double)mult,{damage[i],health[i]}});    
        }
        long long ans=0;
        sort(p.begin(),p.end());
        reverse(p.begin(),p.end());
        for(long long i=0;i<n;++i){
            long long mult=(p[i].second.second+power-1)/power;
            ans+=sum*mult;
            sum-=p[i].second.first;
        }
        return ans;
    }
};