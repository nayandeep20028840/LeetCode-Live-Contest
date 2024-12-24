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
    vector<int> prime(int n){
        vector<int>isprime(n,0);
        isprime[1]=1;
        for(int i=1;i<=n;++i){
            if(isprime[i]==0){
                for(int j=i+i;j<=n;j+=i){
                    isprime[j]=1;
                }
            }
        }
        return isprime;
    }
    int nonSpecialCount(int l, int r) {
        int tot=r-l+1;
        vector<int>ok=prime(sqrtl(r));
        for(int i=l;i<=sqrt(r);++i){
            if(ok[i]==0){
                int mult=i*i;
                if(mult>=l and mult<=r){
                    tot-=1;
                }
            }
        }
        return tot;
    }
};