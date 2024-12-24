#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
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
#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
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

const int MOD = 1000000007 ; // 998244353 
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2) ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */

/*
["abbb","ba","aa"]
["abc","ab"]
["cd","ef","a"]
["a","a","caa"]
["rqfsx","kja","mx","r"]
["prvd","sez","id","iemeh","xr","aw","driju","daef","z","y"]

*/


class Solution {
public:
    int maxPalindromesAfterOperations(vector<string>& words) {
        int n = words.size() ;
        vector<int > cnt(26 , 0) ;
        for(int i = 0; i < n; i++) {
            for(auto &c : words[i]) {
                cnt[c - 'a']++ ;
            }
        }
        int odd_cnt = 0 ;
        for(int i = 0; i < 26; i++) {
            if(cnt[i] % 2 == 1) {
                odd_cnt++ ;
                cnt[i] -= 1 ;
            }
        }
        multiset<int> s ;
        for(int i = 0; i < 26; i++) {
            if(cnt[i] > 0) {
                s.insert(cnt[i]) ;
            }
        }
        int ans = 0 ;
        vector<pair<int , string > > v ;    
        for(int i = 0; i < n; i++) {
            string temp = words[i] ;
            v.pb({temp.size() , temp}) ;
        }
        sort(all(v)) ;
        // sort(all(words)) ;
        for(int i = 0 ; i < n ; ++i){
            words[i] = v[i].S ;
        }
        // check1(words)
        for(int i = 0 ; i < n ; ++i){
            int len = words[i].size() ;
            if(len % 2 == 1){
                if(odd_cnt > 0){
                    odd_cnt-- ;
                    len -= 1 ;
                    while(len > 0 and s.size() > 0){
                        auto it = s.lower_bound(2) ;
                        if(it != s.end()){
                            int val = *it ;
                            s.erase(s.find(val)) ;
                            if(val > 2){
                                len -= 2 ;
                                s.insert(val - 2) ;
                            }
                            else if(val == 2){
                                len -= 2 ;
                            }
                        }
                        else{
                            break ;
                        }
                    }
                    if(len == 0) ans += 1 ;
                }
                else{
                    if(len == 1){
                        int start = *(s.begin()) ;
                        s.erase(s.begin()) ;
                        if(start > 1){
                            s.insert(start - 1) ;
                        }
                        len -= 1 ;
                    }
                    else{
                        auto it = s.lower_bound(1) ;
                        if(it != s.end() and *it == 1){
                            int val = *it ;
                            s.erase(s.find(val)) ;
                            len -= 1 ;
                        }
                        else{
                            it = s.lower_bound(3) ;
                            if(it != s.end()){
                                int val = *it ;
                                s.erase(s.find(val)) ;
                                if(val > 3){
                                    len -= 3 ;
                                    s.insert(val - 3) ;
                                }
                                else if(val == 3){
                                    len -= 3 ;
                                }
                            }
                            else{
                                it = s.lower_bound(2) ;
                                if(it != s.end()){
                                    int val = *it ;
                                    s.erase(s.find(val)) ;
                                    if(val > 1){
                                        len -= 1 ;
                                        s.insert(val - 1) ;
                                    }
                                    else if(val == 1){
                                        len -= 1 ;
                                    }
                                }
                            }
                        }
                    }
                    auto it = s.lower_bound(len) ;
                    while(len > 0 and s.size() > 0){
                        auto it = s.lower_bound(2) ;
                        if(it != s.end()){
                            int val = *it ;
                            s.erase(s.find(val)) ;
                            if(val > 2){
                                len -= 2 ;
                                s.insert(val - 2) ;
                            }
                            else if(val == 2){
                                len -= 2 ;
                            }
                        }
                        else{
                            break ;
                        }
                    }
                    if(len == 0) ans += 1 ;
                }
            }
            else{
                // cout << len << " " << s.size() << " " << ans << nl ;
                while(len > 0 and s.size() > 0){
                    auto it = s.lower_bound(2) ;
                    if(it != s.end()){
                        int val = *it ;
                        s.erase(s.find(val)) ;
                        if(val > 2){
                            len -= 2 ;
                            s.insert(val - 2) ;
                        }
                        else if(val == 2){
                            len -= 2 ;
                        }
                    }
                    else{
                        break ;
                    }
                }
                if(len == 0) ans += 1 ;
            }
        }
        return ans ;
    }
};








auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




