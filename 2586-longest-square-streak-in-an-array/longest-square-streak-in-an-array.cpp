class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        sort(nums.begin() , nums.end());
       int n = nums.size();
        int maxLen = 1;

        unordered_set<int>seen(nums.begin() , nums.end());
        for(int i = 0 ; i < n ; i++){
            long long  num = nums[i];
            int count = 0;
            while(num <= 100000 && seen.count(num)){
                count++;
                num =  num * num;
            }
            maxLen = max(maxLen , count);
        }
        return maxLen >= 2 ? maxLen : -1;
    }
};