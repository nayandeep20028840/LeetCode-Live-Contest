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
const int Declare_Like_This = 17'000'005 ; // Will not give MLE 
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



class Trie {
public:
    struct Digit_Trie {
        struct node {
            node* next[10]; // Array size for digits 0-9
            int cnt; // Counter
            node() {
                cnt = 0;
                for (int i = 0; i < 10; ++i) {
                    next[i] = NULL;
                }
            }
        };

        node root;

        void add(int val) { // Add function
            node* temp = &root;
            vector<int> digits;
            // Extract digits from val and store in a vector
            while (val > 0) {
                digits.push_back(val % 10);
                val /= 10;
            }
            // Add digits to trie
            for (int i = digits.size() - 1; i >= 0; --i) {
                int digit = digits[i];
                if (temp->next[digit] == NULL) {
                    temp->next[digit] = new node();
                }
                temp = temp->next[digit];
                temp->cnt++;
            }
        }

        void remove(int val) { // Remove function
            node* temp = &root;
            vector<int> digits;
            // Extract digits from val and store in a vector
            while (val > 0) {
                digits.push_back(val % 10);
                val /= 10;
            }
            // Remove digits from trie
            for (int i = digits.size() - 1; i >= 0; --i) {
                int digit = digits[i];
                if (temp->next[digit] == NULL) {
                    break;
                }
                temp = temp->next[digit];
                temp->cnt--;
            }
        }

        int query(int val) { // Query function
            node* temp = &root;
            vector<int> digits;
            // Extract digits from val and store in a vector
            while (val > 0) {
                digits.push_back(val % 10);
                val /= 10;
            }
            // Find common prefix length
            int ans = 0;
            for (int i = digits.size() - 1; i >= 0; --i) {
                int digit = digits[i];
                if (temp->next[digit] == NULL) {
                    break;
                }
                ans++;
                temp = temp->next[digit];
            }
            return ans;
        }
    };
};



class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        int n = arr1.size() ;
        int m = arr2.size() ;
        Trie::Digit_Trie t ;
        for(int i = 0; i < m; i++){
            t.add(arr2[i]) ;
        }
        int ans = 0 ;
        for(int i = 0; i < n; i++){
            ans = max(ans , t.query(arr1[i])) ;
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




