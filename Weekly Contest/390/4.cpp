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

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int modpower(int x, int y){long long res = 1; x = x % MOD; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.F != b.F){return a.F < b.F ;}return a.S > b.S ;}

/* //------------------------------------------------------- Template Ends. */

auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




class Trie {
public:
    struct STRING_TRIE {
        private:
        struct Node {
            Node* next[26] ;
            int index = -1 ;
            int min_len = INT_MAX ; 
            Node(){
                for(int i = 0 ; i < 26 ; ++i){
                    next[i] = nullptr ;
                }
            }
            bool containsKey(char ch) {
                return (next[ch - 'a'] != nullptr) ; 
            }
            Node* get(char ch) {
                return next[ch - 'a'] ; 
            }
            void put(char ch, Node* node) {
                next[ch - 'a'] = node ; 
            }
            int get_len(){
                return min_len;
            }
            void ass_len(int length){
                min_len=length;
            }
        };

        Node *root ;
        
        public:
        STRING_TRIE() {
            root = new Node(); // Initialize root in the constructor
        }

        public:
        /** Inserts a word into the trie. */
        void insert(string &word,int ind) {
            reverse(all(word));
            Node *node = root ;
            for(int i = 0 ; i < word.size() ; ++i) {
                if(!(node->containsKey(word[i]))) {
                    node->put(word[i] , new Node()) ; 
                }
                node = node->get(word[i]) ; 
                if(node->get_len()>word.size()){
                    node->index=ind;
                    node->ass_len(word.size());
                }
            }
        }

        /** Returns if the word is in the trie. */
        int search(string &word) {
            reverse(all(word));
            Node *node = root ;
            int prev=-1;
            for(int i = 0 ; i < word.size() ; ++i) {
                if(!(node->containsKey(word[i]))) {
                    return prev;
                }
                node = node->get(word[i]) ; 
                prev=node->index;
            }
            return prev ; 
        }
    };
};

class Solution {
public:
    vector<int> stringIndices(vector<string>& wordsContainer, vector<string>& wordsQuery) {
        Trie::STRING_TRIE trie;
        int n=wordsContainer.size();
        for(int i=0;i<n;++i){
            trie.insert(wordsContainer[i],i);
        }
        vector<int>ans;
        int mx=INT_MAX;
        int ind=-1;
        for(int i=0;i<n;++i){
            if(mx>wordsContainer[i].size()){
                mx=wordsContainer[i].size();
                ind=i;
            }
        }
        int m=wordsQuery.size();
        for(int i=0;i<m;++i){
            int have=trie.search(wordsQuery[i]);
            if(have==-1){
                have=ind;
            }
            ans.pb(have);
        }
        return ans;
    }
};