class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();
        unordered_map<char , unordered_map<char , bool>>freq;
        for(int i = 0 ; i < mappings.size() ; i++){
            char old = mappings[i][0];
            char neww = mappings[i][1];
            freq[old][neww] = true;
        }

        for(int i = 0 ; i <= n - m ; i++){
            bool convert = true;
            for(int j = 0 ; j < m ; j++){
                if(s[i+j] == sub[j]) continue;
                else{
                    if(!freq[sub[j]].count(s[i+j])){
                        convert = false;
                        break;
                    }
                }
            }
            if(convert){
               return true;
            }
        }
        return false;
    }
};