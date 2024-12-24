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
    string losingPlayer(int x, int y) {
        int turn=0;
        while(x>0 and y>3){
            turn=1-turn;
            x-=1;
            y-=4;
        }
        if(turn==1) return "Alice";
        return "Bob";
    }
};