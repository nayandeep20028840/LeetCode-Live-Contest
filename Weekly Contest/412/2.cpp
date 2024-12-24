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
    int countPairs(vector<int>& nums) {
        int n=nums.size();
        int ans=0;
        for(int i=0;i<n;++i){
            for(int j=i+1;j<n;++j){
                string ft=to_string(nums[i]);
                string se=to_string(nums[j]);
                if(ft==se){
                    ans+=1;
                    continue;
                }
                int done=0;
                for(int k=0;k<ft.size();++k){
                    for(int h=k+1;h<ft.size();++h){
                        swap(ft[k],ft[h]);
                        int ft1=stoi(ft);
                        int se1=stoi(se);
                        if(se1==ft1){
                            ans+=1;
                            done=1;
                            break;
                        }
                        swap(ft[k],ft[h]);
                    }
                    if(done) break;
                }
                if(!done){
                    for(int k=0;k<se.size();++k){
                        for(int h=k+1;h<se.size();++h){
                            swap(se[k],se[h]);
                            int ft1=stoi(ft);
                            int se1=stoi(se);
                            if(se1==ft1){
                                ans+=1;
                                done=1;
                                break;
                            }
                            swap(se[k],se[h]);
                        }
                        if(done) break;
                    }
                }
            }
        }
        return ans;
    }
};