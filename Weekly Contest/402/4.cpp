#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

#define inf   1000000000000000000 // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits
#define nl    "\n"
const int MOD = 1000000007 ; // 998244353 

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % m; y = y >> 1; x = ((long long)x * (long long)x) % m ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.first != b.first){return a.first < b.first ;}return a.second > b.second ;}

/* //------------------------------------------------------- Template Ends. */

auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();




template <typename T> class BIT {
public:
    vector<T> bit;
    int n;

    BIT() { n = 0; }

    BIT(int _n) {
        n = _n;
        bit.assign(n, 0);
    }

    // increase the value of element at idx idxex i.e a[idx]
    void inc(int idx, T val) {
        // assert(0 <= idx and idx < n);
        for (int i = idx + 1; i <= n; i += (i & -i))
            bit[i - 1] += val;
    }

    // sum of all the elements in [0..idx]
    T query(int idx) {
        // assert(0 <= idx and idx < n);
        T res = 0;
        for (int i = idx + 1; i > 0; i -= (i & -i))
            res += bit[i - 1];
        return res;
    }

    // get the value of element at idx index i.e a[idx]
    T at(int idx) {
        // assert(0 <= idx and idx < n);
        return query(idx) - (idx - 1 >= 0 ? query(idx - 1) : 0);
    }

    // sum of all the element [l..r]
    T at(int l, int r) {
        // assert(0 <= l and l <= r and r < n);
        return query(r) - (l - 1 >= 0 ? query(l - 1) : 0);
    }
};

template <typename T> class FT {
public:
    BIT<T> f1, f2;
    int n;

    FT() { n = 0; }

    FT(int _n) {
        n = _n;
        f1 = f2 = BIT<T>(_n + 1);
    }

    // increase the value of element at idx idxex i.e a[idx]
    void inc(int idx, T val) {
        // assert(0 <= idx and idx < n);
        inc(idx, idx, val);
    }

    // increase all the elements in [l..r] by val
    void inc(int l, int r, T val) {
        // assert(0 <= l and l <= r and r < n);
        f1.inc(l, val);
        f1.inc(r + 1, -val);
        f2.inc(l, val * (l - 1));
        f2.inc(r + 1, -val * r);
    }

    // sum of all the elements in [0..idx]
    T query(int idx) {
        // assert(0 <= idx and idx < n);
        return f1.query(idx) * idx - f2.query(idx);
    }

    // get the value of element at idx index i.e a[idx]
    T at(int idx) {
        // assert(0 <= idx and idx < n);
        return query(idx) - (idx - 1 >= 0 ? query(idx - 1) : 0);
    }

    // get the sum of all the element [l..r]
    T at(int l, int r) {
        // assert(0 <= l and l <= r and r < n);
        return query(r) - (l - 1 >= 0 ? query(l - 1) : 0);
    }
};

class Solution {
public:
    vector<int> countOfPeaks(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int q = queries.size();
        FT<int>ft(n+1);
        for(int i=1;i<n-1;++i){
            if(nums[i]>nums[i-1] and nums[i]>nums[i+1]){
                ft.inc(i,1);
            }
        }
        vector<int>ans;
        for(int i=0;i<q;++i){
            if(queries[i][0]==1){
                if(queries[i][1]+1>queries[i][2]-1) ans.push_back(0);
                else ans.push_back(ft.at(queries[i][1]+1,queries[i][2]-1));
            }
            else{
                int idx = queries[i][1];
                int val = queries[i][2];
                if(idx!=0 and idx!=n-1){
                    if(val>nums[idx-1] and val>nums[idx+1]){
                        if(ft.at(idx)==0){
                            ft.inc(idx,1);
                        }
                    }
                    else{
                        if(ft.at(idx)==1){
                            ft.inc(idx,-1);
                        }
                    }
                }
                if(idx-1>0){
                    if(val<nums[idx-1] and nums[idx-1]>nums[idx-2]){
                        if(ft.at(idx-1)==0){
                            ft.inc(idx-1,1);
                        }
                    }
                    else{
                        if(ft.at(idx-1)==1){
                            ft.inc(idx-1,-1);
                        }
                    }
                }
                if(idx+1<n-1){
                    if(val<nums[idx+1] and nums[idx+1]>nums[idx+2]){
                        if(ft.at(idx+1)==0){
                            ft.inc(idx+1,1);
                        }
                    }
                    else{
                        if(ft.at(idx+1)==1){
                            ft.inc(idx+1,-1);
                        }
                    }
                }
            }
        }
        return ans;
    }
};