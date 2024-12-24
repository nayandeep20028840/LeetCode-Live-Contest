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
    string stringHash(string s, int k) {
        int n=s.size();
        string ans="";
        for(int i=0;i<n;i+=k){
            int sum=0;
            for(int j=i;j<i+k;++j){
                sum+=(s[j]-'a');
            }
            ans+=char((sum%26)+'a');
        }
        return ans;
    }
};