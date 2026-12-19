class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string w = "";

        for(int i = 0; i < words.size(); i++) {
            w += words[i];

            if(w == s) {
                return true;
            }

            if(w.length() >= s.length()) {
                return false;
            }
        }

        return false;
    }
};