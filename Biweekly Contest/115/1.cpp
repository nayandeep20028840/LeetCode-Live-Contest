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
template<class T>using Tree = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update> ; // here T can be anything like pair,vector,map,pair_of_pair // USE it like Tree<pair<int,int>> s; for pairs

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

const int mod97 = 1000000007 ;
const int modg = 998244353 ;
const int N = 2e1 + 1 ;
const int LOG = 21 ;
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()) ; // a random number generator (RNG) using the Mersenne Twister algorithm, specifically the mt19937 engine. The purpose of an RNG is to generate a sequence of random numbers.

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);}
int LCM(int a, int b){return (a / GCD(a, b) * b) ;}
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.S != b.S){return a.S < b.S ;}return a.F > b.F ;}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modpower(int x, int y){long long res = 1; x = x % mod97; while(y > 0){if(y&1) res = (res * (long long)x) % mod97; y = y >> 1; x = ((long long)x * (long long)x) % mod97 ;}return res ;} 
int modinv(int x){return modpower(x , mod97 - 2) ;} 
bool isPowerOfTwo(int n){if(n==0) {return false;} return (ceil(log2(n)) == floor(log2(n)));}
vector<int > giveme_it_isprime_or_not(int n){vector<int > isPrime(n+1, 1);isPrime[0]=isPrime[1]=false;for(int i = 2; i <= n; ++i){if(isPrime[i] == true){for(int j = 2*i; j <= n; j += i){isPrime[j] = false;}}} return isPrime;}
vector<int> givemeprimes(int n) {int*arr = new int[n + 1](); vector<int> vect; for(int i = 2; i <= n; i++)if (arr[i] == 0) {vect.push_back(i); for(int j = i * i; j <= n; j += i)arr[j] = 1;} return vect;}
vector<vector<int>> givemedivisors(int n){int*arr = new int[n + 1]();vector<vector<int > > vect(n + 1);for(int i = 2; i <= n; ++i){if(arr[i] == 0){for(int j = i; j <= n; j += i){vect[j].pb(i);arr[i] = 1;}}} return vect ;}
vector<int > givemesmallestprimefactors(int n){vector<int > SPF(n + 1);for(int i = 0; i <= n; ++i){SPF[i] = i;}for(int i = 2; i <= n; ++i){if(SPF[i] == i){for(int j = i; j <= n; j += i){if(SPF[j] == j){SPF[j] = i;}}}}return SPF ;} // SPF is the smallest prime number that divides a given number without leaving a remainder
int sqrtprecision(int l,int r,int target){while(r-l>EPS){int mid=(l+(r-l)/2);if(mid*mid<target)l=mid;else r=mid;}return l+(r-l)/2;}
int getRandomNumber(int l, int r) {return uniform_int_distribution<int>(l, r)(rng);} 

/* //------------------------------------------------------- Template Ends. */



class Solution {
public:
    vector<int> lastVisitedIntegers(vector<string>& words) {
        int n = words.size() ;
        vector<int > ans ;
        int cnt = 0 ;
        int cnt2 = 0 ;
        for(int i = 0 ; i < n ; ++i){
            if(words[i] == "prev"){
                cnt++ ;
                cnt2 = cnt ;
                for(int j = i - 1 ; j >= 0 ; --j){
                    if(words[j] == "1") cnt -= 1 ;
                    else if(words[j] == "2") cnt -= 1 ;
                    else if(words[j] == "3") cnt -= 1 ;
                    else if(words[j] == "4") cnt -= 1 ;
                    else if(words[j] == "5") cnt -= 1 ;
                    else if(words[j] == "6") cnt -= 1 ;
                    else if(words[j] == "7") cnt -= 1 ;
                    else if(words[j] == "8") cnt -= 1 ;
                    else if(words[j] == "9") cnt -= 1 ;
                    else if(words[j] == "10") cnt -= 1 ;
                    else if(words[j] == "11") cnt -= 1 ;
                    else if(words[j] == "12") cnt -= 1 ;
                    else if(words[j] == "13") cnt -= 1 ;
                    else if(words[j] == "14") cnt -= 1 ;
                    else if(words[j] == "15") cnt -= 1 ;
                    else if(words[j] == "16") cnt -= 1 ;
                    else if(words[j] == "17") cnt -= 1 ;
                    else if(words[j] == "18") cnt -= 1 ;
                    else if(words[j] == "19") cnt -= 1 ;
                    else if(words[j] == "20") cnt -= 1 ;
                    else if(words[j] == "21") cnt -= 1 ;
                    else if(words[j] == "22") cnt -= 1 ;
                    else if(words[j] == "23") cnt -= 1 ;
                    else if(words[j] == "24") cnt -= 1 ;
                    else if(words[j] == "25") cnt -= 1 ;
                    else if(words[j] == "26") cnt -= 1 ;
                    else if(words[j] == "27") cnt -= 1 ;
                    else if(words[j] == "28") cnt -= 1 ;
                    else if(words[j] == "29") cnt -= 1 ;
                    else if(words[j] == "30") cnt -= 1 ;
                    else if(words[j] == "31") cnt -= 1 ;
                    else if(words[j] == "32") cnt -= 1 ;
                    else if(words[j] == "33") cnt -= 1 ;
                    else if(words[j] == "34") cnt -= 1 ;
                    else if(words[j] == "35") cnt -= 1 ;
                    else if(words[j] == "36") cnt -= 1 ;
                    else if(words[j] == "37") cnt -= 1 ;
                    else if(words[j] == "38") cnt -= 1 ;
                    else if(words[j] == "39") cnt -= 1 ;
                    else if(words[j] == "40") cnt -= 1 ;
                    else if(words[j] == "41") cnt -= 1 ;
                    else if(words[j] == "42") cnt -= 1 ;
                    else if(words[j] == "43") cnt -= 1 ;
                    else if(words[j] == "44") cnt -= 1 ;
                    else if(words[j] == "45") cnt -= 1 ;
                    else if(words[j] == "46") cnt -= 1 ;
                    else if(words[j] == "47") cnt -= 1 ;
                    else if(words[j] == "48") cnt -= 1 ;
                    else if(words[j] == "49") cnt -= 1 ;
                    else if(words[j] == "50") cnt -= 1 ;
                    else if(words[j] == "51") cnt -= 1 ;
                    else if(words[j] == "52") cnt -= 1 ;
                    else if(words[j] == "53") cnt -= 1 ;
                    else if(words[j] == "54") cnt -= 1 ;
                    else if(words[j] == "55") cnt -= 1 ;
                    else if(words[j] == "56") cnt -= 1 ;
                    else if(words[j] == "57") cnt -= 1 ;
                    else if(words[j] == "58") cnt -= 1 ;
                    else if(words[j] == "59") cnt -= 1 ;
                    else if(words[j] == "60") cnt -= 1 ;
                    else if(words[j] == "61") cnt -= 1 ;
                    else if(words[j] == "62") cnt -= 1 ;
                    else if(words[j] == "63") cnt -= 1 ;
                    else if(words[j] == "64") cnt -= 1 ;
                    else if(words[j] == "65") cnt -= 1 ;
                    else if(words[j] == "66") cnt -= 1 ;
                    else if(words[j] == "67") cnt -= 1 ;
                    else if(words[j] == "68") cnt -= 1 ;
                    else if(words[j] == "69") cnt -= 1 ;
                    else if(words[j] == "70") cnt -= 1 ;
                    else if(words[j] == "71") cnt -= 1 ;
                    else if(words[j] == "72") cnt -= 1 ;
                    else if(words[j] == "73") cnt -= 1 ;
                    else if(words[j] == "74") cnt -= 1 ;
                    else if(words[j] == "75") cnt -= 1 ;
                    else if(words[j] == "76") cnt -= 1 ;
                    else if(words[j] == "77") cnt -= 1 ;
                    else if(words[j] == "78") cnt -= 1 ;
                    else if(words[j] == "79") cnt -= 1 ;
                    else if(words[j] == "80") cnt -= 1 ;
                    else if(words[j] == "81") cnt -= 1 ;
                    else if(words[j] == "82") cnt -= 1 ;
                    else if(words[j] == "83") cnt -= 1 ;
                    else if(words[j] == "84") cnt -= 1 ;
                    else if(words[j] == "85") cnt -= 1 ;
                    else if(words[j] == "86") cnt -= 1 ;
                    else if(words[j] == "87") cnt -= 1 ;
                    else if(words[j] == "88") cnt -= 1 ;
                    else if(words[j] == "89") cnt -= 1 ;
                    else if(words[j] == "90") cnt -= 1 ;
                    else if(words[j] == "91") cnt -= 1 ;
                    else if(words[j] == "92") cnt -= 1 ;
                    else if(words[j] == "93") cnt -= 1 ;
                    else if(words[j] == "94") cnt -= 1 ;
                    else if(words[j] == "95") cnt -= 1 ;
                    else if(words[j] == "96") cnt -= 1 ;
                    else if(words[j] == "97") cnt -= 1 ;
                    else if(words[j] == "98") cnt -= 1 ;
                    else if(words[j] == "99") cnt -= 1 ;
                    else if(words[j] == "100") cnt -= 1 ;
                    if(cnt == 0){
                        ans.pb(stoi(words[j])) ;
                        break ;
                    }
                }
                if(cnt){
                    ans.pb(-1) ;
                }
                cnt = cnt2 ;
            }
            else{
                cnt = 0 ;
            }
        }
        return ans ;
    }
};