class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        unordered_map<char ,unordered_set<char>>m;
        int N =sub.size();
        for(auto it : mappings){
            m[it[0]].insert(it[1]);
        }

        for(int i = 0 ; i <= n-N ; i++){
            int k = 0;
            while(k < N){
                if(sub[k]==s[i+k] || m[sub[k]].count(s[i+k])){
                    k++;
                }else{
                    break;
                }
            }
            if(k==N)return true;
        }
        return false;
    }
};