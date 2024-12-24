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
    int countPairs(vector<int>&nums){
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int ans=0;
        map<int,int>mp;
        for(int i=0;i<n;++i){
            string str=to_string(nums[i]);
            int m=str.size();
            set<string>s;
            if(mp.find(stoi(str))!=mp.end()){
                s.insert(str);
            }
            for(int i=0;i<m;++i){
                for(int j=i+1;j<m;++j){
                    swap(str[i],str[j]);
                    if(mp.find(stoi(str))!=mp.end()){
                        s.insert(str);
                    }
                    for(int k=0;k<m;++k){
                        for(int h=k+1;h<m;++h){
                            swap(str[k],str[h]);
                            if(mp.find(stoi(str))!=mp.end()){
                                s.insert(str);
                            }
                            swap(str[k],str[h]);
                        }
                    }
                    swap(str[i],str[j]);
                }
            }
            for(auto &it:s){
                ans+=mp[stoi(it)];
            }
            mp[nums[i]]+=1;
        }
        return ans;
    }
};