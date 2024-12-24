class Solution {
public:
    vector<string> twoEditWords(vector<string>& queries, vector<string>& dictionary) {
        int n = queries.size();
        int m = dictionary.size();
        for(int j = 0 ; i < n ; ++i){
            for(int j = 0 ; j < m ; ++j){
                int count = 0;
                for(int k = 0 ; k < dictionary[i].size() ; ++k){
                    if(queries[i][k] != dictionary[j][k]){
                        count++;
                    }
                }
                if(count )
            }
        }
    }
};