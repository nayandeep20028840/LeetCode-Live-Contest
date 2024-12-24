#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

// Policy based data structures(PBDS) C++ STL
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// order_of_key(k): returns count of elements strictly smaller than k 
// Time complexity: O(logn) for both
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T > using Tree_SET = tree< T , null_type , less<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_SET<pair<int , int > > s; for pairs
template<class T > using Tree_MULTISET = tree< T , null_type , less_equal<T>, rb_tree_tag, tree_order_statistics_node_update > ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree_MULTISET<pair<int , int > > s; for pairs

#define nl                "\n"
#define yes               cout << "YES" << nl ;
#define no                cout << "NO" << nl ;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
#define pb                push_back
#define bpp               __builtin_popcountll
#define inf               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9

const int MOD = 1000000007 ; // 998244353 // 10000000069LL // 3006703054056749LL 
const int dx[16] = {1, 0, 0, -1, 1, 1, -1, -1, 2, 2, 1, 1, -1, -1, -2, -2}; 
const int dy[16] = {0, -1, 1, 0, -1, 1, -1, 1, -1, 1, -2, 2, -2, 2, -1, 1}; 

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % m; y = y >> 1; x = ((long long)x * (long long)x) % m ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}

/* //------------------------------------------------------- Template Ends. */

auto init = []() 
{   
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();

// i don't know why my code is giving TLE
// class Solution {
// public:
//     int rec(int i,int j,int prev,int taken,int &zero,int &one,int &limit,vector<vector<vector<vector<int>>>>&dp){
//         if(i > zero || j > one || prev > limit) return 0;
//         if(i == zero and j == one) return 1;
//         if(dp[i][j][prev][taken] != -1) return dp[i][j][prev][taken];
//         int ans=0;
//         if(taken==0){
//             if(i<zero) ans+=rec(i+1,j,prev+1,0,zero,one,limit,dp);
//             if(j<one) ans+=rec(i,j+1,1,1,zero,one,limit,dp);
//         }
//         else{
//             if(i<zero) ans+=rec(i+1,j,1,0,zero,one,limit,dp);
//             if(j<one) ans+=rec(i,j+1,prev+1,1,zero,one,limit,dp);
//         }
//         ans%=MOD;
//         return dp[i][j][prev][taken]=ans;
//     }
//     int numberOfStableArrays(int zero, int one, int limit) {
//         vector<vector<vector<vector<int>>>>dp(zero+1,vector<vector<vector<int>>>(one+1,vector<vector<int>>(limit+1,vector<int>(2,-1))));
//         int t=rec(0,0,0,0,zero,one,limit,dp);
//         return t;
//     }
// };

class Solution {
public:
    int MOD = 1e9 + 7;
    int limit;
    vector<vector<vector<int>>> dp;
    int f(int z, int o, int cons){
        if(z<0 || o<0) return 0;
        if(z==0 && o==0) return 1;
        if(z==0 and o==1) return cons==1;
        if(z==1 and o==0) return cons==0;
        if(dp[z][o][cons] != -1) return dp[z][o][cons];
        int res = 0, a=0,b=0,ex=0;
        if(cons==0){
            a = f(z-1, o, 0);
            b = f(z-1, o, 1);
            ex = f(z-limit-1,o,1);
        }
        else{
            a = f(z, o-1, 0);
            b = f(z, o-1, 1);
            ex = f(z, o-limit-1,0);
        }
        res=(a+b)%MOD;
        res=(res-ex+MOD)%MOD;
        return dp[z][o][cons] = res;
    }
    int numberOfStableArrays(int zero, int one, int limit) {
        this->limit = limit;
        dp = vector<vector<vector<int>>>(zero+1,vector<vector<int>>(one+1, vector<int>(2, -1)));
        int a = f(zero, one, 0);
        int b = f(zero, one, 1);
        return (a+b)%MOD;
    }
};