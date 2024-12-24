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
    bool doesAliceWin(string s) {
        int cnt=0;
        cnt+=count(s.begin(),s.end(),'a');
        cnt+=count(s.begin(),s.end(),'e');
        cnt+=count(s.begin(),s.end(),'i');
        cnt+=count(s.begin(),s.end(),'o');
        cnt+=count(s.begin(),s.end(),'u');
        if(cnt>0) return true;
        return false;
    }
};