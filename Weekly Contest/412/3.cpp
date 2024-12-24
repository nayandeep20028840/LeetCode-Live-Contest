#include<bits/stdc++.h> 
using namespace std; 
#pragma GCC optimize("O3")
#pragma GCC optimize(3, "Ofast", "inline")
#pragma GCC optimize("Ofast")
#pragma GCC optimize("unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")

auto init = []() 
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return 'c';
}();

const int MOD = 1000000007 ; // 998244353 
const long long inf = 1000000000000000000LL; // 18 zero's // LLONG_MAX = 9223372036854775807 - 19 digits

int GCD(int a, int b){if(b == 0){return a;} return GCD(b, a % b);} // Euclidean algorithm for computing the greatest common divisor
int LCM(int a, int b){return ((long long)a / (long long)GCD(a, b) * (long long)b) ;}
int modpower(int x, int y, int m){long long res = 1; x = x % m; while(y > 0){if(y&1) res = (res * (long long)x) % MOD; y = y >> 1; x = ((long long)x * (long long)x) % MOD ;}return res ;} 
int mod_ADDITION(int a, int b, int m) {a = a % m; b = b % m; return (((a + b) % m) + m) % m;}
int mod_SUBTRACTION(int a, int b, int m) {a = a % m; b = b % m; return (((a - b) % m) + m) % m;}
int mod_MULTIPLICATION(int a, int b, int m) {a = a % m; b = b % m; return ((((long long)a * (long long)b) % m) + m) % m;}
int mod_DIVISION(int a, int b, int m){a %= m , b %= m; return mod_MULTIPLICATION(a , modpower(b , m - 2 , MOD) , m);}
long long power(long long x, long long y){long long res = 1 ; while(y > 0) {if(y & 1) res = (res * (long long)x) ; x = ((long long)x * (long long)x) ; y = y >> 1 ;} return res ;}
int modinv(int x){return modpower(x , MOD - 2 , MOD) ;} 
bool comparatorfunction(pair<int,int> &a, pair<int,int> &b){if(a.first != b.first){return a.first < b.first ;}return a.second > b.second ;}

class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int m) {
        if(m==1) return nums;
        int n=nums.size();
        priority_queue<pair<long long,long long>, vector<pair<long long,long long>>, greater<pair<long long,long long>>> pq;
        for(long long i=0;i<n;++i){
            pq.push({nums[i],i});
        }
        long long mx=*max_element(nums.begin(),nums.end());
        while(pq.top().first!=mx and k>0){
            long long val=pq.top().first;
            long long idx=pq.top().second;
            pq.pop();
            pq.push({val*m,idx});
            k-=1;
        }
        vector<pair<int,int>>p(n);
        for(int i=0;i<n;++i){
            p[i]=pq.top();
            pq.pop();
        }
        for(int i=0;i<n;++i){
            int want=i+1;
            int extra=k%n;
            int times=k/n;
            p[i].first=mod_MULTIPLICATION(p[i].first,modpower(m,times,MOD),MOD);
            if(extra>=want){
                p[i].first=mod_MULTIPLICATION(p[i].first,modpower(m,1,MOD),MOD);
            }
        }
        vector<int>ans(n);
        for(int i=0;i<n;++i){
            ans[p[i].second]=p[i].first%MOD;
        }
        return ans;
    }
};