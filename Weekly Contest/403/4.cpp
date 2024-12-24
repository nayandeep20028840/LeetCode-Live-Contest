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




class Solution {
public:
    vector<vector<int>>grid;
    int dp[30][30][30][30][4];
    int n, m;
    int area(int is,int ie,int js,int je){
        int mn_up=ie;
        int mx_up=is;
        int mn_left=je;
        int mx_left=js;
        for(int i=is;i<ie;++i){
            for(int j=js;j<je;++j){
                if(grid[i][j]==1){
                    mn_left=min(mn_left,i);
                    mx_left=max(mx_left,i);
                    mn_up=min(mn_up,j);
                    mx_up=max(mx_up,j);
                }
            }
        }
        int ans=((mx_up-mn_up+1)*(mx_left-mn_left+1));
        return ans;
    }
    int rec(int is,int ie,int js,int je,int count){
        if(is>ie || js>je) return 0;
        if(dp[is][ie][js][je][count]!=-1) return dp[is][ie][js][je][count];
        if(count==1){
            return area(is, ie, js, je);
        }
        int ans = INT_MAX;
        for(int i=is;i<ie;i++){
            if(count==2){
                ans = min(ans, rec(is, i, js, je,1)+rec(i+1, ie, js, je,1));
            }
            if(count==3){
                ans = min(ans, rec(is, i, js, je,2)+rec(i+1, ie, js, je,1));
                ans = min(ans, rec(is, i, js, je,1)+rec(i+1, ie, js, je,2));
            }
        }
        for(int j=js;j<je;j++){
            if(count==2){
                ans = min(ans, rec(is, ie, js, j,1)+rec(is, ie, j+1, je,1));
            }
            if(count==3){
                ans = min(ans, rec(is, ie, js, j,2)+rec(is, ie, j+1, je,1));
                ans = min(ans, rec(is, ie, js, j,1)+rec(is, ie, j+1, je,2));
            }
        }
        return dp[is][ie][js][je][count] = ans;
    }
    int minimumSum(vector<vector<int>>& grid) {
        this->grid=grid;
        n=grid.size();
        m=grid[0].size();
        memset(dp,-1,sizeof(dp));
        return rec(0,n-1,0,m-1,3);
    }
};