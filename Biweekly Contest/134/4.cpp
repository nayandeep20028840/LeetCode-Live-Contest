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
    long long countSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        long long ans=0;
        vector<vector<int>>pf(n+1,vector<int>(31,0));
        for(int i=0;i<n;++i){
            int num=nums[i];
            for(int j=0;j<31;++j){
                if((num&(1<<j))){
                    pf[i][j]=1;
                    if(i>0) pf[i][j]+=pf[i-1][j];
                }
            }
            int othermx=0;
            int mn=1e9;
            int f=0;
            for(int j=0;j<31;++k){
                if(k&(1<<j)){
                    if(pf[i][j]==0){
                        f=1;
                        break;
                    }
                    mn=min(mn,pf[i][j]);
                }
                else{
                    if(pf[i][j]==1){
                        othermx=max(othermx,pf[i][j]);
                    }
                }
            }
            if(f==0){
                if(mn>othermx){
                    ans+=mn-othermx;
                }
            }
        }
        return ans;
    }
};