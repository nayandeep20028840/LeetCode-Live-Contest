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



#define ll long long
ll INF=1e18,K,dp[20004][2];
vector<int> a[20004];

void dfs(int i, int parity,vector<int>& nums,int p=-1){
    if(dp[i][parity]!=-1) return;
    for(int j: a[i]){
        if(j!=p){
            dfs(j,0,nums,i);
            dfs(j,1,nums,i);
        }
    }
    ll rev=-INF,tot=0;
    int curParity=0;
    for(int j: a[i]){
        if(j!=p){
            //Perform on edge
            ll p0=dp[j][0]-nums[j]+(nums[j]^K),p1=dp[j][1]-(nums[j]^K)+nums[j],p=max(p0,p1);
            //Dont perform on edge
            ll q0=dp[j][0],q1=dp[j][1],q=max(q0,q1);
            tot+=max(p,q);
            if(p<=q)
                rev=max(rev,p-q);
            else {
                curParity^=1;
                rev=max(rev,q-p);
            }
        }
    }
    if(curParity!=parity) tot+=rev;
    dp[i][parity]=tot+(parity ? (nums[i]^K) : nums[i]);
    // cout<<i<<" "<<parity<<" "<<dp[i][parity]<<nl;
}

class Solution {
public:
    long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
        K=k;
        int n=edges.size()+1;
        for(int i=0;i<=n;i++){
            a[i].clear();
            dp[i][0]=dp[i][1] = -1;
        }
        for(auto u: edges){
            a[u[0]].push_back(u[1]);
            a[u[1]].push_back(u[0]);
        }
        dfs(0,0,nums);
        dfs(0,1,nums);
        cout<<nl;
        return max(dp[0][0],dp[0][1]);
    }
};


// class Solution {
// public:
//     long long maximumValueSum(vector<int>& nums, int k, vector<vector<int>>& edges) {
//         int n=nums.size();
//         vector<vector<int>> adj(n);
//         for(int i=0;i<edges.size();i++){
//             int u=edges[i][0];
//             int v=edges[i][1];
//             adj[u].push_back(v);
//             adj[v].push_back(u);
//         }
//         vector<vector<long long>> dp(n,vector<long long>(2));
//         auto dfs=[&](auto self,int node,int parent) -> void{
//             dp[node][0]=nums[node];
//             dp[node][1]=nums[node]^k;
//             for(auto child : adj[node]){
//                 if(child==parent) continue;
//                 self(self,child,node);
//                 vector<long long> ndp(2);
//                 ndp[0]=max(dp[node][0]+dp[child][0],dp[node][1]+dp[child][1]);
//                 ndp[1]=max(dp[node][0]+dp[child][1],dp[node][1]+dp[child][0]);
//                 dp[node] = ndp;
//             }            
//         };
//         dfs(dfs,0,-1);
//         return dp[0][0];
//     }
// };









auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




