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
    int minChanges(int n, int k) {
        int cnt=0;
        for(int i=0;i<31;++i){
            int bit1=(n&(1<<i));
            int bit2=(k&(1<<i));
            if(bit1==0 and bit2) return -1;
            if(bit1 and bit2==0) cnt++;
        }
        return cnt;
    }
};