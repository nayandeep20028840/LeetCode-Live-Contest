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

class Solution {
public:
    int maxPossibleScore(vector<int>& start, int d) {
        int n=start.size();
        sort(start.begin(),start.end());
        long long low=-1;
        long long high=1e18+1;
        while(high-low>1){
            long long mid=(low+high)/2;
            long long f=0;
            long long cur=start[0];
            for(long long i=1;i<n;++i){
                long long val=start[i]+d;
                if(cur>val){
                    f=1;
                    break;
                }
                else{
                    cur=max((long long)start[i],cur);
                }
            }
            if(f){
                high=mid;
            }
            else{
                low=mid;
            }
        }
        return low;
    }
};