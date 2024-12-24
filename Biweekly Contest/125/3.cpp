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


/*
[[0,1,1],[1,2,5],[2,3,13],[3,4,9],[4,5,2]]
1
[[0,6,3],[6,5,3],[0,3,1],[3,2,7],[3,1,6],[3,4,2]]
3
[[1,0,2],[2,1,3],[3,0,4],[4,3,3],[5,2,3],[6,3,1],[7,0,2],[8,2,4],[9,8,4]]
4

*/


class Solution {
public:


    vector<int> countPairsOfConnectableServers(vector<vector<int>>& edges, int signalSpeed) {
        int n=edges.size()+1;
        vector<vector<pair<int ,int > > > adj(n);
        for(auto &vec : edges){
            adj[vec[0]].pb({vec[1],vec[2]});
            adj[vec[1]].pb({vec[0],vec[2]});
        }
        vector<int >mark(n,-1);
        int take=0;
        function<void(int,int,int,int)> dfs=[&](int child,int parent,int cnt,int wt)->void{
            for(auto &i : adj[child]){
                if(i.F==parent) continue;
                if((wt+i.S) % signalSpeed == 0){
                    mark[i.F]=cnt;
                    take+=1;
                }
                dfs(i.F,child,cnt,wt+i.S);
            }
        };
        vector<int >result(n,0);
        for(int i=0;i<n;++i){
            int color=0;
            for(auto &child: adj[i]){
                // cout<<child.F<<" ";
                if(child.S % signalSpeed == 0){
                    mark[child.F]=color;
                    take+=1;
                }
                dfs(child.F,i,color,child.S);
                if(take) color+=1;
                take=0;
            }
            vector<pair<int ,int >> pr;
            multiset<int > pbds;
            for(int j=0;j<n;++j){
                if(mark[j]!=-1){
                    pr.pb({mark[j],j});
                }
            }
            sort(all(pr));
            int len=pr.size();
            int c=0;
            int ele=0;
            vector<int > rans;
            for(int k=0;k<len;++k){
                if(c==pr[k].F){
                    ele+=1;
                }
                else{
                    rans.pb(ele);
                    c+=1;
                    ele=1;
                }
            }
            int ans=0;
            rans.pb(ele);
            int sum=accumulate(all(rans),0);
            for(int j=0;j<rans.size();++j){
                ans += rans[j] * (sum - rans[j]) ;
                sum -= rans[j];
            }
            result[i]=ans;
            mark.assign(n,-1);
            // cout<<nl;
        }
        return result;
    }
};








auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




