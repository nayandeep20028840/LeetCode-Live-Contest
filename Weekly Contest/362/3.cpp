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
const long long N = 2e1 + 1 ;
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


class Solution {
public:
    int minimumMoves(vector<vector<int>>& grid) {
        int ans = 0 ;
        for(int i = 0 ; i < 3 ; ++i){
            for(int j = 0 ; j < 3 ; ++j){
                if(grid[i][j] > 1){
                    queue<pair<int , pair<int , int > > > q ;
                    q.push({i , {j , 0}}) ;
                    vector<int > dx = {1 , -1 , 0 , 0} ;
                    vector<int > dy = {0 , 0 , 1 , -1} ;
                    int B = 0 ;
                    int have = grid[i][j] ;
                    while(!q.empty()){
                        auto p = q.front() ;
                        q.pop() ;
                        int dist = p.S.S ;
                        for(int k = 0 ; k < 4 ; ++k){
                            int x = p.F + dx[k] ;
                            int y = p.S.F + dy[k] ;
                            if(x >= 0 && x < 3 && y >= 0 && y < 3){
                                if(grid[x][y] == 0 && have > 1){
                                    grid[x][y] = 1 ;
                                    grid[i][j] -= 1 ;
                                    have -= 1 ;
                                    ans += dist ;
                                    ans += 1 ;
                                }
                                else{
                                    q.push({x , {y , dist + 1}}) ; 
                                }
                            }
                            if(have == 1){
                                B = 1 ;
                                break ;
                            }
                        }
                        if(B) break ;
                    }
                }
            }
        }
        return ans ;
    }
};
