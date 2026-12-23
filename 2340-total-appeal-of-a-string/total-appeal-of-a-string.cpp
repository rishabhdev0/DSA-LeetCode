class Solution {
public:
    long long appealSum(string s) {
        vector<int>last(26 , -1);
        int n = s.length();
        long long result = 0;
        for(int i = 0 ; i < n ; i++){
            int ch = s[i] - 'a';
            int left = i - last[ch];
            int right = n - i;
            result += (long long)left * right;
            last[ch]= i;
        }
        return result;
    }
};