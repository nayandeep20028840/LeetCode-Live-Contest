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
    string getSmallestString(string s) {
        int n=s.size();
        for(int i=1;i<n;++i){
            if(s[i]%2==s[i-1]%2){
                if(s[i]<s[i-1]){
                    swap(s[i],s[i-1]);
                    break;
                }
            }
        }
        return s;
    }
};