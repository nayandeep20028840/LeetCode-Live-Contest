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
    string largestPalindrome(int n, int k) {
        string ans="";
        if(k==1 || k==3 || k==9){
            for(int i=0;i<n;++i) ans+='9';
            return ans;
        }
        if(k==2){
            ans+='8';
            for(int i=1;i<n-1;++i) ans+='9';
            if(n>1) ans+='8';
            return ans;
        }
        if(k==4){
            if(n<=4){
                for(int i=0;i<n;++i) ans+='8';
            }
            else{
                ans+='8';
                ans+='8';
                for(int i=2;i<n-2;++i) ans+='9';
                ans+='8';
                ans+='8';
            }
            return ans;
        }
        if(k==5){
            ans+='5';
            for(int i=1;i<n-1;++i) ans+='9';
            if(n>1) ans+='5';
            return ans;
        }
        if(k==6){
            if(n==1) return "6";
            if(n==2) return "66";
            if(n%2){
                ans+='8';
                for(int i=1;i<n-1;++i){
                    if(i==n/2) ans+='8';
                    else ans+='9';
                }
                ans+='8';
                return ans;
            }
            else{
                ans+='8';
                for(int i=1;i<n-1;++i){
                    if(i==n/2 || i==((n/2)-1)) ans+='7';
                    else ans+='9';
                }
                ans+='8';
                return ans;
            }
        }
        if(k==7){
            vector<string> greedy = {"","7","77","959","9779","99799","999999","9994999","99944999","999969999","9999449999","99999499999"};
            if(n<12) return greedy[n];
            else{
                int six=n/12;
                int mod=n%12;
                for(int i=0;i<six*6;++i) ans+='9';
                ans+=greedy[mod];
                for(int i=0;i<six*6;++i) ans+='9';
            }
            return ans;
        }
        if(k==8){
            if(n<=6) for(int i=0;i<n;++i) ans+='8';
            else{
                ans+='8';
                ans+='8';
                ans+='8';
                for(int i=3;i<n-3;++i) ans+='9';
                ans+='8';
                ans+='8';
                ans+='8';
            }
            return ans;
        }
        return ans;
    }
};