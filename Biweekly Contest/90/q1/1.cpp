class Solution {
public:
    map<vector<int> , int > mp;
    string oddString(vector<string>& words) {
        int n = words.size();
        for(int i = 0 ; i < n ; ++i){
            vector<int> v;
            for(int j = 0 ; j < words[i].size() - 1 ; ++j){
                v.push_back(int(words[i][j + 1] - words[i][j]));
            }
            mp[v]++;
        }
        vector<int> vv;
        for(auto &i : mp){
            if(i.second == 1){
                vv = i.first;
            }
        }
        string s = "";
        for(int i = 0 ; i < n ; ++i){
            vector<int> v;
            for(int j = 0 ; j < words[i].size() ; ++j){
                v.push_back(int(words[i][j + 1] - words[i][j]));
            }
            if(v == vv){
                s = words[i];
                break;
            }
        }
        return s;
    }
};