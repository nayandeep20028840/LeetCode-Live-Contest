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

#define ll                long long
#define intt              ll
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

const int mod97 = 1000000007 ;
const int modg = 998244353 ;
const int N = 2e1 + 1 ;
const int LOG = 21 ;
int SPF[N + 1] ;
vector<bool > isPrime(N + 1 , 1) ;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);}
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return (((a * b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
int power(int x, int y){int res = 1 ; while(y > 0) {if(y & 1) res = (res * x) ; x = (x * x) ; y = y >> 1 ;} return res ;}
int modpower(int x, int y){int res = 1; x = x % mod97; while(y > 0){if(y&1) res = (res * x) % mod97; y = y >> 1; x = (x * x) % mod97 ;}return res ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
void prime(){isPrime[0]=isPrime[1]=false;for(int i = 2; i <= N; ++i){if(isPrime[i] == true){for(int j = 2*i; j <= N; j += i){isPrime[j] = false;}}}}
void spf(){for(int i = 0; i <= N; ++i) SPF[i] = i; for(int i = 2; i <= N; ++i) if(SPF[i] == i) for(int j = i; j <= N; j += i) if(SPF[j] == j) SPF[j] = i;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
void ncrwithoutmod(int n, int r){long long p = 1, k = 1; if (n-r < r) r = n-r; if (r != 0) {while (r) {p *= n; k *= r; long long m = __gcd(p, k);p /= m; k /= m; n--; r--; }} else cout << p << endl; }
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */


// we can use trie
class Trie {
public:
    struct STRING_TRIE {
        private:
        struct Node {
            Node* next[26] ;
            bool flag = false ;
            int cnt = 0 ;
            int cntEndWith = 0 ;
            int cntPrefix = 0 ;  

            bool containsKey(char ch) {
                return (next[ch - 'a'] != nullptr) ; 
            }
            Node* get(char ch) {
                return next[ch - 'a'] ; 
            }
            void put(char ch, Node* node) {
                next[ch - 'a'] = node ; 
            }
            void setEnd() { // comes to the end of the word after inserting set its refernce trie block to true
                flag = true ; 
            }
            bool isEnd() { // check prefix 
                return flag ; 
            }
            void increaseEnd() {
                cntEndWith++ ;  
            }
            void increasePrefix() {
                cntPrefix++ ; 
            }
            void deleteEnd() {
                cntEndWith-- ; 
            }
            void reducePrefix() {
                cntPrefix-- ; 
            }
            int getEnd() {
                return cntEndWith ; 
            }
            int getPrefix() {
                return cntPrefix ; 
            }
        };

        Node *root ;

        public:
        /** Inserts a word into the trie. */
        void insert(string word) {
            Node *node = root ;
            for(int i = 0 ; i < word.size() ; ++i) {
                if(!node->containsKey(word[i])) {
                    node->put(word[i] , new Node()) ; 
                }
                node = node->get(word[i]) ;  
            }
            node->setEnd() ; 
        }

        /** Returns if the word is in the trie. */
        bool search(string word) {
            Node *node = root ; 
            for(int i = 0 ; i < word.size() ; ++i) {
                if(!node->containsKey(word[i])) {
                    return false ; 
                }
                node = node->get(word[i]) ; 
            }
            if(node->isEnd()) {
                return true ; 
            }
            return false ; 
        }

        /** Returns if there is any word in the trie that starts with the given prefix. */
        bool startsWith(string prefix) {
            Node *node = root ; 
            for(int i = 0 ; i < prefix.size() ; ++i) {
                if(!node->containsKey(prefix[i])) {
                    return false ; 
                }
                node = node->get(prefix[i]) ; 
            }
            return true ; 
        }

        /** Returns inumber of words equal to given word */
        int countWordsEqualTo(string &word){
            Node* node = root ;
            for(int i = 0 ; i < word.length() ; ++i) {
                if(node->containsKey(word[i])) {
                    node = node->get(word[i]) ;
                }
                else {
                    return 0 ; 
                }  
            }
            return node->getEnd() ; 
        }

        /** ... */
        int countWordsStartingWith(string &word){
            Node* node = root;
            for(int i = 0 ; i < word.length() ; ++i) {
                if(node->containsKey(word[i])) {
                    node = node->get(word[i]) ;
                }
                else {
                    return 0 ; 
                }  
            }
            return node->getPrefix() ; 
        }

        /** Actually it do not remove the blocks but it decreases the count of that word */
        void erase(string &word){
            Node* node = root ;
            for(int i = 0 ; i < word.length() ; ++i) {
                if(node->containsKey(word[i])) {
                    node = node->get(word[i]) ;
                    node->reducePrefix() ;  
                }
                else {
                    return ;
                }
            }
            node->deleteEnd() ;  
        }

        /** ... */
        bool checkIfAllPrefixExists(string word) {
            Node *node = root;
            bool flag = true; 
            for(int i = 0;i<word.size();i++) {
                if(node->containsKey(word[i])) {
                    node = node->get(word[i]); 
                    flag = flag & node->isEnd(); 
                }
                else {
                    return false; 
                } 
            }
            return flag; 
        }

        /** ... */
        string completeString(int n, vector<string> &a){
            Node *node = root;
            for(auto word : a) node->insert(word); 
            string longest = ""; 
            for(auto word: a) {
                if(node->checkIfAllPrefixExists(word)) {
                    if(word.size() > longest.size()) {
                        longest = word; 
                    }
                    else if(word.size() == longest.size() && word < longest) {
                        longest = word; 
                    }
                }
            }
            if(longest == "") return "None"; 
            return longest; 
        }

        /** ... */
        int countDistinctSubstrings(string &s) {
            Node* node = root;
            int cnt = 0; 
            int n = s.size(); 
            for(int i = 0 ; i < n ; ++i)
            {
                Node* node = root; 
                for(int j = i ; j < n ; ++j) {
                    if(!node->containsKey(s[j])) {
                        node->put(s[j], new Node()) ;  
                        cnt++ ; 
                    }
                    node = node->get(s[j]) ; 
                }
            }
            return cnt + 1 ; //    Write your code here.
        }

    };
};

class Solution {
public:
    int longestValidSubstring(string word, vector<string>& forr) {
        int n = forr.size() ;
        map<string , int > mp ;
        for(int i = 0 ; i < n ; ++i){
            mp[forr[i]] += 1 ;
        }
        int mx = 0 ;
        n = word.size() ;
        string s = "" ;
        int i = 0 , j = 0 ;
        int start = 0 ;
        string comp = "" ;
        while(i < n && j < n){
            s += word[j] ;
            if
        }
        
        cout << s << nl ;
        return mx ;
    }
};