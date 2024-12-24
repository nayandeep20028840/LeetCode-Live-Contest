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

/*

this technique itself is applicable to both rooted and unrooted trees.
Preprocessing: In binary lifting, you typically preprocess the tree to create a data structure that helps answer LCA queries efficiently. This data structure often involves storing the ancestors of each node at various power-of-2 levels in the tree.
Time = O(logn) for each query

*/
struct BinaryLifting {
    int n ;
    int maxLog ;
    int maxRequirement ;
    vector<vector<int > > parent ;
    vector<int > logValues ;
    bool precomputedLogs = false ;
    // vector<int> *edges ----> meaning ----> // Declaring a pointer to a vector of integers
    BinaryLifting(int n1 , vector<int> *edges, int requirement, int root) {
        n = n1 ;
        parent.resize(n) ;
        maxLog = log2(requirement + 1) ;
        maxRequirement = requirement ;
        for (int i = 0 ; i < n ; ++i) {
            parent[i].resize(maxLog + 1) ;
            for (int j = 0; j <= maxLog; ++j) {
                parent[i][j] = -1 ;
            }
        }
        fillParentTable(root , edges) ;
        if (maxRequirement <= 1000000LL){ // 1e6
            precomputeLogs() ;
        }
    }
    void fillParentTable(int root, vector<int> *edges) {
        vector<bool > visited(n) ;
        dfsBinaryLifting(root, edges, visited) ;
        int intermediate = -1 ;
        for (int i = 1; i <= maxLog; ++i) {
            for (int j = 0; j < n; ++j) {
                intermediate = parent[j][i - 1] ;
                if (intermediate != -1) {
                    parent[j][i] = parent[intermediate][i - 1] ;
                }
            }
        }
    }
    void dfsBinaryLifting(int root, vector<int> *edges, vector<bool> &visited) {
        visited[root] = true ;
        for (auto &i : edges[root]) {
            if (!visited[i]) {
                parent[i][0] = root ;
                dfsBinaryLifting(i, edges, visited) ;
            }
        }
    }
    void precomputeLogs() {
        precomputedLogs = true ;
        logValues.resize(maxRequirement + 1) ;
        logValues[1] = 0 ;
        for (int i = 2; i <= maxRequirement; ++i) {
            logValues[i] = logValues[i / 2] + 1 ;
        }
    }
    int kthParent(int start, int k) {
        int a = start ;
        while (k > 0) {
            int x = getLog(k) ;
            a = parent[a][x] ;
            if (a == -1){
                return a ;
            }
            k -= (1 << x) ;
        }
        return a ; 
    }
    inline int getLog(int x) {
        return precomputedLogs ? logValues[x] : log2(x) ;
    }
};

struct LCA { // Lowest Common Ancestor 
    int n ; // number of nodes
    vector<int> level ; // level of each node
    LCA(int n1, vector<int> *edges, int root) { // edges is the adjacency list of the tree
        n = n1 ; // number of nodes
        level.resize(n) ; // level of each node
        dfsLCA(root, edges, -1) ; // -1 is the parent of root
    }
    void dfsLCA(int root, vector<int> *edges, int parent) { 
        for (auto &i : edges[root]) { // 
            if (i != parent) {
                level[i] = level[root] + 1 ;
                dfsLCA(i, edges, root) ;
            }
        }
    }
    int getLCA(int a, int b, BinaryLifting &bl_object) { // bl_object is the object of BinaryLifting class
        if (level[a] > level[b]) {
            swap(a , b) ;
        }
        b = bl_object.kthParent(b , level[b] - level[a]) ; // kth parent of b at level (level[b] - level[a])
        if (a == b)
            return a ;
        for (int i = bl_object.maxLog; i >= 0; --i) {
            int parent1 = bl_object.parent[a][i] ;
            int parent2 = bl_object.parent[b][i] ;
            if (parent2 != parent1 && parent1 != -1 && parent2 != -1) {
                a = parent1 ;
                b = parent2 ;
            }
        }
        return bl_object.parent[a][0] ;
    }
};


class Solution {
public:
    vector<int> minOperationsQueries(int n, vector<vector<int>>& edges, vector<vector<int>>& queries) {
        
    }
};


/*

struct BinaryLifting {
    int n ;
    int maxLog ;
    int maxRequirement ;
    vector<vector<int > > parent ;
    vector<int > logValues ;
    bool precomputedLogs = false;
    BinaryLifting(int n1 , vector<int> *edges, int requirement, int root) {
        n = n1 ;
        parent.resize(n) ;
        maxLog = log2(requirement + 1) ;
        maxRequirement = requirement ;
        for (int i = 0 ; i < n ; ++i) {
            parent[i].resize(maxLog + 1) ;
            for (int j = 0; j <= maxLog; ++j) {
                parent[i][j] = -1 ;
            }
        }
        fillParentTable(root , edges) ;
        if (maxRequirement <= 1000000LL){
            precomputeLogs() ;
        }
    }
    void fillParentTable(int root, vector<int> *edges) {
        vector<bool> visited(n) ;
        dfsBinaryLifting(root, edges, visited) ;
        int intermediate = -1 ;
        for (int i = 1; i <= maxLog; ++i) {
            for (int j = 0; j < n; ++j) {
                intermediate = parent[j][i - 1] ;
                if (intermediate != -1) {
                    parent[j][i] = parent[intermediate][i - 1] ;
                }
            }
        }
    }
    void dfsBinaryLifting(int root, vector<int> *edges, vector<bool> &visited) {
        visited[root] = true ;
        for (auto i : edges[root]) {
            if (!visited[i]) {
                parent[i][0] = root ;
                dfsBinaryLifting(i, edges, visited) ;
            }
        }
    }
    void precomputeLogs() {
        precomputedLogs = true ;
        logValues.resize(maxRequirement + 1) ;
        logValues[1] = 0 ;
        for (int i = 2; i <= maxRequirement; ++i) {
            logValues[i] = logValues[i / 2] + 1 ;
        }
    }
    int kthParent(int start, int k) {
        int a = start ;
        while (k > 0) {
            int x = getLog(k) ;
            a = parent[a][x] ;
            if (a == -1)
                return a ;
            k -= (1 << x) ;
        }
        return a ; 
    }
    inline int getLog(int x) {
        return precomputedLogs ? logValues[x] : log2(x) ;
    }
};

struct LCA { // Lowest Common Ancestor 
    int n ; // number of nodes
    vector<int> level ; // level of each node
    LCA(int n1, vector<int> *edges, int root) { // edges is the adjacency list of the tree
        n = n1 ; // number of nodes
        level.resize(n) ; // level of each node
        dfsLCA(root, edges, -1) ; // -1 is the parent of root
    }
    void dfsLCA(int root, vector<int> *edges, int parent) { 
        for (auto i : edges[root]) { // 
            if (i != parent) {
                level[i] = level[root] + 1 ;
                dfsLCA(i, edges, root) ;
            }
        }
    }
    int getLCA(int a, int b, BinaryLifting &bl_object) { // bl_object is the object of BinaryLifting class
        if (level[a] > level[b]) {
            swap(a , b) ;
        }
        b = bl_object.kthParent(b, level[b] - level[a]) ; // kth parent of b at level (level[b] - level[a])
        if (a == b)
            return a ;
        for (int i = bl_object.maxLog; i >= 0; --i) {
            int parent1 = bl_object.parent[a][i] ;
            int parent2 = bl_object.parent[b][i] ;
            if (parent2 != parent1 && parent1 != -1 && parent2 != -1) {
                a = parent1 ;
                b = parent2 ;
            }
        }
        return bl_object.parent[a][0] ;
    }
};

// Time = O(logn) for each query

*/

struct DSU {
    int S ; 
    struct node {
        int p; int siz; int rnk; 
    };
    vector<node > dsu ; 

    DSU(int n) { 
        S = n ; 
        for(int i = 0 ; i < n ; ++i) {
            node tmp ; 
            tmp.p = i; tmp.siz = 1; tmp.rnk = 0; 
            dsu.push_back(tmp) ; 
        }
    }

    void reset(int n) {
        dsu.clear() ; 
        S = n ; 
        for(int i = 0 ; i < n ; ++i) {
            node tmp ; 
            tmp.p = i; tmp.siz = 1; tmp.rnk = 0; 
            dsu.push_back(tmp) ; 
        }
    }

    int parent(int u) {
        if(dsu[u].p == u) return u;
        dsu[u].p = parent(dsu[u].p) ; // Time Complexity O(log n)
        return dsu[u].p ; 
    }

    void mergebysize(int u, int v) {
        u = parent(u); v = parent(v);
        if(u == v) return ;
        if(dsu[u].siz < dsu[v].siz) swap(u , v) ; 
        dsu[v].p = u ; 
        dsu[u].siz += dsu[v].siz ; 
    }

    void mergebyrank(int u, int v) {
        u = parent(u); v = parent(v);
        if(u == v) return ;
        if(dsu[u].rnk < dsu[v].rnk) dsu[u].p = v ;
        if(dsu[u].rnk > dsu[v].rnk) dsu[v].p = u ;
        if(dsu[u].rnk == dsu[v].rnk) dsu[v].p = u , dsu[u].rnk += 1 ; 
    }

    bool same(int u, int v) {
        if(parent(u) == parent(v)) return true ; 
        return false ; 
    }

    int get_size(int u) {
        return dsu[parent(u)].siz ; 
    }
};