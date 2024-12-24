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
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int x=0;
        int y=0;
        int m=commands.size();
        for(int i=0;i<m;i++){
            if(commands[i]=="UP"){
                x++;
            }
            else if(commands[i]=="DOWN"){
                x--;
            }
            else if(commands[i]=="LEFT"){
                y--;
            }
            else if(commands[i]=="RIGHT"){
                y++;
            }
        }
        return (x * n) + y;
    }
};