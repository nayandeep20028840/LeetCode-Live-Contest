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
    string convertDateToBinary(string date) {
        int n=date.size();
        string ans="";
        string rans="";
        for(int i=0;i<n;++i){
            if(date[i]=='-'){
                int val=stoi(ans);
                string ok="";
                while(val){
                    ok+=to_string(val%2);
                    val/=2;
                }
                reverse(ok.begin(),ok.end());
                rans+=ok;
                rans+="-";
                ans="";
            }
            else{
                ans+=date[i];
            }
        }
        int val=stoi(ans);
        string ok="";
        while(val){
            ok+=to_string(val%2);
            val/=2;
        }
        reverse(ok.begin(),ok.end());
        rans+=ok;
        return rans;
    }
};