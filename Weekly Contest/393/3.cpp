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

long long GCD(long long a, long long b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
long long LCM(long long a, long long b){return (a / GCD(a, b) * b) ;}
long long modpower(long long x, long long y, long long m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % m; y = y >> 1; x = ((long long)x * (long long)x) % m ;}return res ;} 
long long mod_ADDITION(long long a, long long b, long long m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
long long mod_SUBTRACTION(long long a, long long b, long long m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
long long mod_MULTIPLICATION(long long a, long long b, long long m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
long long mod_DIVISION(long long a, long long b, long long m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
long long modinv(long long x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<long long,long long> &a, pair<long long,long long> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}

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
    long long findKthSmallest(vector<int>& coins, int k) {
        long long n = coins.size() ;
        long long low = 0;
        long long high = 1e15 ;
        while(high - low > 1){
            long long mid = (high + low) / 2 ;
            long long sum = 0 ;
            for(long long i = 1 ; i < (1 << n) ; ++i){
                long long bit = bpp(i) ;
                // cout << bit << " " ;
                if(bit % 2) {
                    long long lcm = 1 ;
                    for(long long j = 0 ; j < n ; ++j){
                        if((i & (1 << j))){
                            lcm = LCM(lcm , coins[j]) ;
                        }
                    }
                    // cout << lcm << " " ;
                    if(lcm) sum += mid / lcm ;
                }
                else{
                    long long lcm = 1 ;
                    for(long long j = 0 ; j < n ; ++j){
                        if((i & (1 << j))){
                            lcm = LCM(lcm , coins[j]) ;
                        }
                    }
                    // cout << lcm << " " ;
                    if(lcm) sum -= mid / lcm ;
                }
            }
            // cout << nl ;
            if(sum >= k){
                high = mid ;
            }
            else{
                low = mid ;
            }
        }
        return high ;
    }
};