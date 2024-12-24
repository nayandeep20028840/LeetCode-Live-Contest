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
    int generateKey(int num1, int num2, int num3) {
        string s1=to_string(num1);
        string s2=to_string(num2);
        string s3=to_string(num3);
        reverse(s1.begin(),s1.end());
        reverse(s2.begin(),s2.end());
        reverse(s3.begin(),s3.end());
        while(s1.size()<4) s1+='0';
        while(s2.size()<4) s2+='0';
        while(s3.size()<4) s3+='0';
        reverse(s1.begin(),s1.end());
        reverse(s2.begin(),s2.end());
        reverse(s3.begin(),s3.end());
        string ans="";
        for(int i=0;i<4;++i){
            ans+=char(min({s1[i]-'0',s2[i]-'0',s3[i]-'0'})+'0');
        }
        int rans=stoi(ans);
        return rans;
    }
};