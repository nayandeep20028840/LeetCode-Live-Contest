#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define inf   1000000000000000000 // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits
#define nl    "\n"
const int MOD = 1000000007 ; // 998244353 

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % m; y = y >> 1; x = ((long long)x * (long long)x) % m ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.first != b.first){return a.first < b.first ;}return a.second > b.second ;}

/* //------------------------------------------------------- Template Ends. */

auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




class Solution {
public:
    int dp[501][502][27];
    vector<int>nums;
    int k;
    int n;
    int rec(int i,int prev,int taken){
        if(i>=n) return 0;
        if(dp[i][prev+1][taken]!=-1) return dp[i][prev+1][taken];
        int ans=0;
        if(prev==-1){
            ans=max({ans,rec(i+1,prev,taken),rec(i+1,i,taken)});
        }
        else{
            if(nums[i]!=nums[prev] and taken<k){
                ans=max({ans,rec(i+1,prev,taken),rec(i+1,i,taken+1)+1});
            }
            else if(nums[i]==nums[prev]){
                ans=max({ans,rec(i+1,prev,taken),rec(i+1,i,taken)+1});
            }
            else{
                ans=max({ans,rec(i+1,prev,taken)});
            }
        }
        return dp[i][prev+1][taken]=ans;
    }
    int maximumLength(vector<int>& nums, int k) {
        this->nums=nums;
        this->k=k;
        n=nums.size();
        memset(dp,-1,sizeof(dp));
        return rec(0,-1,0)+1;
    }
};