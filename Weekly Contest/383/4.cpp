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

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << "\n";
#else
#define debug(x)
#endif

void _print(long long t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(long double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
#define nl                "\n"
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
#define yes               cout << "YES" << nl ;
#define no                cout << "NO" << nl ;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<nl ;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<nl ; } 
#define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<nl ; } 
#define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<nl ; }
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
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i <= n; ++i){if(isPrime[i] == true){for(int j = 2*i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;}
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;}
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */


const int BASE = 256;
const int p = 31;

class Solution {
public:
    vector<int > z_function(string s){
        int n = s.size() ;
        int i = 1 ;
        int l = 0 ;
        int r = 0 ;
        vector<int > z(n , 0) ;
        while(i < n){
            if(i <= r){
                // copy because in range 
                z[i] = min(z[i - l] , r - i + 1) ;
            }
            // our basic logic goes here 
            while(i + z[i] < n && s[z[i]] == s[i + z[i]]){
                z[i]++ ;
            }
            if(i + z[i] - 1 > r){
                // update the range
                l = i ;
                r = i + z[i] - 1 ;
            }
            i++ ;
        }
        return z;
    }
    int minimumTimeToInitialState(string word, int k) {
        int n = word.size() ;
        vector<int > z = z_function(word) ;
        check1(z)
        int ans = 0 ;
        for(int i = k ; i < n ; i += k){
            if(z[i] >= n - i){
                break ;
            }
            ans += 1 ;
        }
        return ans + 1;
    }
    // int minimumTimeToInitialState(string word, int k) {
    //     int n = word.size() ;
    //     vector<long long> p_pow(n + 2);
    //     p_pow[0] = 1;
    //     for (int i = 1; i < (int)p_pow.size(); i++) {
    //         p_pow[i] = (p_pow[i-1] * p) % MOD;
    //     }
    //     vector<long long> h(n + 2, 0);
    //     for (int i = 0; i < n; i++) {
    //         h[i+1] = (h[i] + (word[i] - 'a' + 1) * p_pow[i]) % MOD;
    //     }
    //     int ans = 0 ;
    //     for(int i = k ; i < n ; i += k){
    //         int ft = h[n - i] ;
    //         int se = (h[n] + MOD - h[i]) % MOD;
    //         se = mod_DIVISION(se , p_pow[i] , MOD);
    //         if(ft == se) break ;
    //         ans += 1 ;
    //     }
    //     return ans + 1 ;
    // }
};








auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();

// Z Algorithm:

// Purpose: The Z Algorithm is designed to efficiently find all occurrences
// of a pattern within a text.

// Key Concept: It calculates an array where each element at index i represents the length
// of the longest substring starting from the ith position that matches the prefix of the text.

// Usage: The Z Algorithm is used as a standalone linear time string matching algorithm
// It is particularly useful when you need to find all occurrences of a pattern in a text.

// Implementation: The Z Algorithm involves maintaining an interval [l, r] such that the
// substring [l, r] matches the prefix of the text, and it efficiently computes the
// Z values for each position in the text.

// vector<int > z_function(string s){
//     int n = s.size() ;
//     int i = 1 ;
//     int l = 0 ;
//     int r = 0 ;
//     vector<int > z(n , 0) ;
//     while(i < n){
//         if(i <= r){
//             // copy because in range 
//             z[i] = min(z[i - l] , r - i + 1) ;
//         }
//         // our basic logic goes here 
//         while(i + z[i] < n && s[z[i]] == s[i + z[i]]){
//             z[i]++ ;
//         }
//         if(i + z[i] - 1 > r){
//             // update the range
//             l = i ;
//             r = i + z[i] - 1 ;
//         }
//         i++ ;
//     }
//     return z;
// }


// vector<int> rabin_karp(string const& s, string const& t) {
//     const int p = 31;
//     const int m = 1e9 + 9;
//     int S = s.size(); // pattern size // we need to find this pattern in the text 
//     int T = t.size();

//     // Precompute powers of p
//     vector<long long> p_pow(max(S, T));
//     p_pow[0] = 1;
//     for (int i = 1; i < (int)p_pow.size(); i++) {
//         p_pow[i] = (p_pow[i-1] * p) % m;
//     }

//     // Compute hash values for the entire text
//     vector<long long> h(T + 1, 0);
//     for (int i = 0; i < T; i++) {
//         h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m;
//     }

//     // Compute hash value for the pattern
//     long long h_s = 0;
//     for (int i = 0; i < S; i++) {
//         h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m;
//     }

//     // Store occurrences
//     vector<int> occurrences;
//     for (int i = 0; i + S - 1 < T; i++) {
//         long long cur_h = (h[i + S] + m - h[i]) % m;
//         if (cur_h == h_s * p_pow[i] % m) {
//             occurrences.push_back(i);
//         }
//     }

//     return occurrences;
// }