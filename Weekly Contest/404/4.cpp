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
    int rans;
    int distance(int mid,vector<vector<int>>&adj,int n){
        vector<long long>dist(n,0);
        vector<long long>vis(n,0);
        queue<long long>q;
        q.push(mid);
        vis[mid]=1;
        while(!q.empty()){
            long long node=q.front();
            q.pop();
            for(auto &child:adj[node]){
                if(vis[child]==0){
                    vis[child]=1;
                    dist[child]=dist[node]+1;
                    q.push(child);
                }
            }
        }
        return *max_element(dist.begin(),dist.end());
    }
    int getmax(vector<vector<int>>& edges){
        int n=edges.size();
        n+=3;
        vector<vector<int>>adj(n);
        for(auto &i:edges){
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        vector<int>dist(n,0);
        vector<int>vis(n,0);
        queue<int>q;
        q.push(0);
        vis[0]=1;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto &child:adj[node]){
                if(vis[child]==0){
                    vis[child]=1;
                    dist[child]=dist[node]+1;
                    q.push(child);
                }
            }
        }
        int mx=0;
        int mxnode=0;
        for(int i=0;i<n;++i){
            // cout<<dist[i]<<" ";
            if(dist[i]>mx){
                mx=dist[i];
                mxnode=i;
            }
        }
        // cout<<mx<<endl;
        vis.assign(n,0);
        vector<int>seconddist(n,0);
        q.push(mxnode);
        // cout<<vis[mxnode]<<endl;
        vis[mxnode]=1;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto &child:adj[node]){
                if(vis[child]==0){
                    vis[child]=1;
                    seconddist[child]=seconddist[node]+1;
                    q.push(child);
                }
            }
        }
        mx=0;
        mx=*max_element(seconddist.begin(),seconddist.end());
        rans=max(rans,mx);
        // cout<<mx<<endl;
        int mn=INT_MAX;
        if(mx%2==0){
            for(int i=0;i<n;++i){
                if(seconddist[i]==mx/2){
                    mn=min(mn,distance(i,adj,n));
                }
            }
            return mn;
        }
        else{
            for(int i=0;i<n;++i){
                if(seconddist[i]==mx/2 || seconddist[i]==(mx/2+1)){
                    mn=min(mn,distance(i,adj,n));
                }
            }
        }
        return mn;
    }
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        rans=0;
        int mx1=getmax(edges1);
        int mx2=getmax(edges2);
        rans=max(rans,mx1+mx2+1);
        return rans;
    }
};