class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int>freq(26 , 0);
        for(int i = 0 ; i < n ; i++){
            freq[s[i] - 'a']++;
        }
        vector<int>v;
        for(int i = 0 ; i < 26 ; i++){
            if(freq[i] > 0){
                v.push_back(freq[i]);
            }
        }
        if(v.size() <= k) return 0;

        sort(v.begin() , v.end());
        int remove = 0;
        int extra = (int)v.size() - k;
        for(int i = 0 ; i <  extra ; i++){
            remove += v[i];
        }
        return remove;
    }
};