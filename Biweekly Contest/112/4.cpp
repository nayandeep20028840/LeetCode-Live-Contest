#include<bits/stdc++.h>
using namespace std;

// Policy based data structures(PBDS) C++ STL
// order_of_key(k): returns count of elements strictly smaller than k 
// find_by_order(k): returns the iterator of the k-th element in a set (0-index)
// Time complexity: O(logn) for both
#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(long long t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(long double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

#define ld                long double
#define iv(a , n)         vector<int>a(n); for(int i=0;i<n;++i){cin>>a[i];}
#define yes               cout << "YES" << endl;
#define no                cout << "NO" << endl;
#define all(v)            v.begin(),v.end()
#define F                 first
#define S                 second
#define check1(v)         for(auto &i : v){ cout<<i<<" "; } cout<<endl;
#define check2(v)         for(auto &i : v){ cout<<i.F<<" "<<i.S<<endl; } 
#define check3(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S<<endl; } 
#define check4(v)         for(auto &i : v){ cout<<i.F.F<<" "<<i.F.S<<" "<<i.S.F<<" "<<i.S.S<<endl; }
#define pb                push_back
#define lb                lower_bound
#define ub                upper_bound
#define bpp               __builtin_popcountll
#define INF               1000000000000000000
#define Pi                3.1415926535897932384626
#define EPS               1e-9
#define nl                "\n"

const long long mod97 = 1000000007 ;
const long long modg = 998244353 ;
const long long N = 2e5 + 1 ;
const long long LOG = 21 ;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

long long GCD(long long a, long long b){if(b == 0){return a;} return GCD(b, a % b);}
long long LCM(long long a, long long b){return (a / GCD(a, b) * b) ;}
long long mod_ADDITION(long long a, long long b, long long m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
long long mod_MULTIPLICATION(long long a, long long b, long long m) {a = a % m; b = b % m; return (((a * b) % m) + m) % m;}
long long mod_SUBTRACTION(long long a, long long b, long long m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
bool comparatorfunction(pair<long long,long long> &a, pair<long long,long long> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * x) ; x = (x * x) ; y = y >> 1 ;} return res ;}
long long modpower(long long x, long long y){long long res = 1; x = x % mod97; while(y > 0){if(y&1) res = (res * x) % mod97; y = y >> 1; x = (x * x) % mod97 ;}return res ;} 
bool isPowerOfTwo(long long n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i <= N; ++i){if(isPrime[i] == true){for(int j = 2*i; j <= N; j += i){isPrime[j] = false;}}} return isPrime;}
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;}
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= N; ++i){SPF[i] = i;}for(int i = 2; i <= N; ++i){if(SPF[i] == i){for(int j = i; j <= N; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
long long sqrtprecision(long long l,long long r,long long target){while(r-l>EPS){long long mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
long long getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */

long long F[N], iF[N]; // Don't forget to change the value of N. factorial,Inverse Factorial Array
// if you want to use without any mod than mod will be INF 

long long fast(long long b, long long e) {
    long long res = 1;
    for (; e; e >>= 1, b = b * b % mod97)
        if (e & 1)
            res = res * b % mod97;
    return res;
}

void init() {
    F[0] = 1 ;
    for(long long i = 1 ; i < N ; ++i) F[i] = (F[i - 1] * i) % mod97;
    iF[N - 1] = fast(F[N - 1] , mod97 - 2) ; // it finds the inverse of F[N - 1] 
    for (long long i = N - 2 ; i >= 0 ; --i)
        iF[i] = iF[i + 1] * (i + 1) % mod97 ;
}

long long NCR(long long n, long long r) {
    if (r > n || r < 0)
        return 0 ;
    return iF[r] * F[n] % mod97 * iF[n - r] % mod97 ;
}

class Solution {
public:
    int countKSubsequencesWithMaxBeauty(string s, int k) {
    init() ;
        if(k > 26) return 0 ;
        vector<int > freq(26 , 0) ;
        map<int , int > mp , check ;
        int n = s.size() ;
        for(int i = 0 ; i < n ; ++i){
            freq[s[i] - 'a'] += 1 ;
            check[s[i] - 'a'] += 1 ;
        }
        // cout << check.size() << nl ;
        if(check.size() < k) return 0 ;
        vector<int > v ;
        for(int i = 0 ; i < 26 ; ++i){
            v.pb(freq[i]) ;
        }
        // check1(v)
        sort(all(v)) ;
        reverse(all(v)) ;
        check1(v)
        int ans = 1 ;
        for(int i = 0 ; i < k ; ++i){
            mp[v[i]] += 1 ;
        }
        for(int i = k ; i < v.size() ; ++i){
            mp[v[i]] += 1 ;
        }
        map<int , int > mp2 ;
        for(int i = 0 ; i < k ; ++i){
            if(mp2[v[i]]) continue ;
            if(k - i <= mp[v[i]]) ans = mod_MULTIPLICATION(ans , NCR(mp[v[i]] , k - i) , mod97) ;
            mp2[v[i]] = 1 ;
        }
        for(int i = 0 ; i < k ; ++i){
            ans = mod_MULTIPLICATION(ans , v[i] , mod97) ;
        }
        return ans ;
    }
};
