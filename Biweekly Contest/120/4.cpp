#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#include <ext/pb_ds/assoc_container.hpp> 
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<pair<int, int>, null_type, less<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set; // for pairs only define simply by ordered_set s
typedef tree<pair<int, int>, null_type, less_equal<pair<int, int>>, rb_tree_tag, tree_order_statistics_node_update> ordered_multiset;
template<class T>using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update> ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree<pair<int , int > > s; for pairs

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
#define INF               1000000000000000000 // 18 zero's
#define Pi                3.1415926535897932384626
#define EPS               1e-9
#define nl                "\n"

const int MOD = 1000000007 ; // 998244353 
const int LOG = 21 ;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int modinv(int x){return modpower(x , MOD - 2) ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i <= n; ++i){if(isPrime[i] == true){for(int j = 2*i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;}
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;}
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */



// class Solution {
// public:
//     vector<long long> placedCoins(vector<vector<int>>& edges, vector<int>& cost) {
//         int n = cost.size() ;
//         vector<vector<long long>> g(n) ;
//         for(auto &i : edges) {
//             g[i[0]].pb(i[1]) ;
//             g[i[1]].pb(i[0]) ;
//         }
//         vector<long long> ans(n) ;
//         function<vector<long long >(long long , long long) > dfs = [&](long long u, long long p) -> vector<long long >{
//             vector<long long > cnt ;
//             cnt.pb(cost[u]) ;
//             for(auto &i : g[u]) {
//                 if(i != p) {
//                     auto v = dfs(i, u) ;
//                     for(auto &j : v) {
//                         cnt.pb(j) ;
//                     }
//                     sort(all(cnt)) ;
//                     reverse(all(cnt)) ;
//                     long long last = 0 ;
//                     long long first = 0 ;
//                     if(cnt.size() >= 4){
//                         last = cnt[cnt.size() - 1] * cnt[cnt.size() - 2] ;
//                         first = cnt[0] * cnt[1] ;
//                     }
//                     vector<long long > temp ;
//                     if(last >= first and cnt.size() >= 4) {
//                         temp.pb(cnt[cnt.size() - 1]) ;
//                         temp.pb(cnt[cnt.size() - 2]) ;
//                         temp.pb(cnt[0]) ;
//                         if(cnt.size() >= 4) {
//                             temp.pb(cnt[1]) ;
//                         }
//                         if(cnt.size() >= 5){
//                             temp.pb(cnt[2]) ;
//                         }
//                         if(cnt.size() >= 6){
//                             temp.pb(cnt[cnt.size() - 3]) ;
//                         }
//                     }
//                     else if(first > last and cnt.size() >= 4) {
//                         temp.pb(cnt[0]) ;
//                         temp.pb(cnt[1]) ;
//                         temp.pb(cnt[cnt.size() - 1]) ;
//                         if(cnt.size() >= 4) {
//                             temp.pb(cnt[2]) ;
//                         }
//                         if(cnt.size() >= 5){
//                             temp.pb(cnt[cnt.size() - 2]) ;
//                         }
//                         if(cnt.size() >= 6){
//                             temp.pb(cnt[cnt.size() - 3]) ;
//                         }
//                     }
//                     else{
//                         temp = cnt ;
//                     }
//                     cnt = temp ;
//                 }
//             }
//             sort(all(cnt)) ;
//             reverse(all(cnt)) ;
//             long long mult = 1 ;
//             long long last = 0 ;
//             long long first = 0 ;
//             if(cnt.size() >= 4){
//                 last = cnt[cnt.size() - 1] * cnt[cnt.size() - 2] ;
//                 first = cnt[0] * cnt[1] ;
//             }
//             if(cnt.size() > 3){
//                 if(last >= first){
//                     mult *= last ;
//                     mult *= cnt[0] ;
//                 }
//                 else{
//                     mult *= first ;
//                     mult *= cnt[2] ;
//                 }
//             }
//             else if(cnt.size() == 3){
//                 for(auto &i : cnt) {
//                     mult *= i ;
//                 }
//             }
//             if(cnt.size() < 3){
//                 ans[u] = 1 ;
//             }
//             else if(mult <= 0){
//                 ans[u] = 0 ;
//             }
//             else{
//                 ans[u] = mult ;
//             }
//             return cnt ;
//         };
//         dfs(0, -1) ;
//         return ans ;
//     }
// };



class Solution {
public:
    vector<long long> placedCoins(vector<vector<int>>& edges, vector<int>& cost) {
        int n = cost.size();
        vector<vector<int>> edge(n);
        for(auto i : edges){
            int u = i[0],v = i[1];
            edge[u].push_back(v);
            edge[v].push_back(u);
        }
        multiset<int> pos[n];
        multiset<int,greater<int>> neg[n];
        vector<long long> coins(n);
        auto dfs = [&](auto &dfs,int x,int p) -> void {
            if(cost[x] > 0){
                pos[x].insert(cost[x]);
            } else {
                neg[x].insert(cost[x]);
            }
            for(auto y : edge[x]){
                if(y == p) continue;
                dfs(dfs,y,x);
                for(auto i : pos[y]){
                    pos[x].insert(i);
                }
                for(auto i : neg[y]){
                    neg[x].insert(i);
                }
                while((int)pos[x].size() > 3) pos[x].erase(pos[x].begin());
                while((int)neg[x].size() > 3) neg[x].erase(neg[x].begin());
            }
            int ps = (int)pos[x].size(),ns = (int)neg[x].size();
            if(ps + ns < 3){
                coins[x] = 1;
            } else {
                long long mx = -9e18;
                if(ps >= 3){
                    auto itr = pos[x].rbegin();
                    int lst = *itr;
                    itr++;
                    int slst = *itr;
                    itr++;
                    int tlst = *itr;
                    mx = max(mx,1LL * lst * slst * tlst);
                }
                if(ns >= 2 && ps >= 1){
                    auto itr = neg[x].rbegin();
                    int lst = *itr;
                    itr++;
                    int slst = *itr;
                    int tlst = *pos[x].rbegin();
                    mx = max(mx,1LL * lst * slst * tlst);
                }
                if(mx > 0){
                    coins[x] = mx;
                }
            }
            
        };
        dfs(dfs,0,-1);
        return coins;
    }
};