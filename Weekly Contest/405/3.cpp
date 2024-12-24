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
    int getSubmatrixSum(const vector<vector<int>>& prefixSum, int row1, int col1, int row2, int col2) {
        int sum = prefixSum[row2][col2];
        if (row1 > 0) sum -= prefixSum[row1-1][col2];
        if (col1 > 0) sum -= prefixSum[row2][col1-1];
        if (row1 > 0 && col1 > 0) sum += prefixSum[row1-1][col1-1];
        return sum;
    }
    int numberOfSubmatrices(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>xsum(n,vector<int>(m,0));
        vector<vector<int>>ysum(n,vector<int>(m,0));
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                if(grid[i][j]=='X'){
                    xsum[i][j] = 1;
                }
                if (i > 0) xsum[i][j] += xsum[i-1][j];
                if (j > 0) xsum[i][j] += xsum[i][j-1];
                if (i > 0 && j > 0) xsum[i][j] -= xsum[i-1][j-1];
            }
        }
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                if(grid[i][j]=='Y'){
                    ysum[i][j] = 1;
                }
                if (i > 0) ysum[i][j] += ysum[i-1][j];
                if (j > 0) ysum[i][j] += ysum[i][j-1];
                if (i > 0 && j > 0) ysum[i][j] -= ysum[i-1][j-1];
            }
        }
        int ans=0;
        for(int i=0;i<n;++i){
            for(int j=0;j<m;++j){
                int sumx=getSubmatrixSum(xsum, 0, 0, i, j);
                int sumy=getSubmatrixSum(ysum, 0, 0, i, j);
                if(sumx==sumy and sumx>0){
                    ans+=1;
                }
            }
        }
        return ans;
    }
};