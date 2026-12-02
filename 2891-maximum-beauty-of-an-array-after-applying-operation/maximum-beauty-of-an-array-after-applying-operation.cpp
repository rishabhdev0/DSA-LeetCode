class Solution {
public:
    int maximumBeauty(vector<int>& nums, int k) {
         sort(nums.begin() , nums.end());
         int n = nums.size();
         int i = 0;
         int j = 0;
         int maxLen = 1;
         while(j  < n){
             while(nums[j] - nums[i] > 2 * k){
                i++;
             }
             maxLen = max(maxLen , j - i + 1);
             j++;
         }
         return maxLen;
    }
};