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
vector<long long> givemeprimes(long long n) {long long*arr = new long long[n + 1](); vector<long long> vect; for(long long i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;}
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= N; ++i){SPF[i] = i;}for(int i = 2; i <= N; ++i){if(SPF[i] == i){for(int j = i; j <= N; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
long long sqrtprecision(long long l,long long r,long long target){while(r-l>EPS){long long mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
long long getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */

// vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(long long i = 2; i <= N; ++i){if(isPrime[i] == true){for(long long j = 2*i; j <= N; j += i){isPrime[j] = false;}}} return isPrime;}



class Solution {
public:
    long long countPaths(int n, vector<vector<int>>& edges) {
        vector<vector<int>> graph(n + 1);
        for (auto edge : edges) {
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
        }

        vector<vector<int>> connectedComponents(n + 1);
        vector<int> isPrime(n + 1, 1);
        isPrime[1] = 0;
        for (long long num = 2; num <= n; num++) {
            if (isPrime[num]) {
                for (long long multiple = num * num; multiple <= n; multiple += num) {
                    isPrime[multiple] = 0;
                }
            }
        }

        vector<int> visited(n + 1);
        function<void(int, vector<int>&, int&)> dfs = [&](int node, vector<int>& component, int& componentSize) {
            if (isPrime[node]) {
                component.push_back(node);
            } else {
                componentSize++;
                visited[node] = 1;
                for (auto neighbor : graph[node]) {
                    if (!visited[neighbor]) {
                        dfs(neighbor, component, componentSize);
                    }
                }
            }
        };

        for (int i = 1; i <= n; i++) {
            if (!isPrime[i] && !visited[i]) {
                vector<int> component;
                int componentSize = 0;
                dfs(i, component, componentSize);
                for (auto node : component) {
                    connectedComponents[node].push_back(componentSize);
                }
            }
        }

        long long answer = 0;
        for (auto component : connectedComponents) {
            long long factor = 1;
            for (auto size : component) {
                answer += 1LL * factor * size;
                factor += size;
            }
        }

        return answer;
    }
};


