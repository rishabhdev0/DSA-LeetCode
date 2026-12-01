class Solution {
public:
    int maximumSum(vector<int>& nums) {
        int n = nums.size();
        int noDel = nums[0];
        int oneDel = nums[0];
        int result = nums[0];

        for(int i = 1 ; i < n ; i++){
            oneDel = max(noDel , oneDel + nums[i]);
            noDel = max(nums[i] , noDel + nums[i]);
            result = max(result , max(noDel , oneDel));
        }
        return result;
    }
};