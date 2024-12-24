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
    bool checkTwoChessboards(string coordinate1, string coordinate2) {
        int val1=coordinate1[0]-'a';
        int val2=coordinate2[0]-'a';
        if(val1%2==val2%2){
            if(coordinate1[1]%2==coordinate2[1]%2) return true;
            return false;
        }
        else{
            if(coordinate1[1]%2!=coordinate2[1]%2) return true;
            return false;
        }
    }
};