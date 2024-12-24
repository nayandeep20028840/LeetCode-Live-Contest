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
    long long ans;
    int n;
    int k;
    vector<char>v;
    int n1=n;
    map<string,int>mp;
    void rec(int i,vector<char>&vv){
        if(i>=n){
            string str="";
            for(int j=0;j<n1;++j){
                str+=vv[j];
            }
            int rans=stoi(str);
            if(rans%k==0){
                ans+=1;
                sort(str.begin(),str.end());
                mp[str]=1;
            }
            else{
                sort(str.begin(),str.end());
                if(mp[str]>0){
                    ans+=1;
                }
            }
            return;
        }
        for(int j=0;j<=9;++j){
            if(i==0 and j==0) continue;
            v[i]=char(j+'0');
            v[n1-i-1]=char(j+'0');
            rec(i+1,v);
        }
    }
    long long countGoodIntegers(int n, int k) {
        n1=n;
        v=vector<char>(n);
        n=(n-1)/2+1;
        this->n=n;
        this->k=k;
        ans=0;
        vector<char>vv;
        rec(0,vv);
        return ans;
    }
};