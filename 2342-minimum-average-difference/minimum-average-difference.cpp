class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin() , nums.end() , 0LL);
        int n = nums.size();
        int min_avg = INT_MAX;
        int answer = 0;

        long long sum = 0;
        for(int i = 0 ; i < n ; i++){
            sum += nums[i];
            int left = sum / (i + 1);
            int right = 0;
            if(i != n - 1){
                right = (total - sum) / (n - i - 1);
            }
            int average = abs(left - right);
            if(min_avg > average){
                min_avg = average;
                answer = i;
            }
        }
        return answer;
    }
};