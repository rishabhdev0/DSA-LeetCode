class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> freq;

        for(int i = 0; i < n; i++){
            freq[nums[i]] = i;
        }

        int m = operations.size();

        for(int i = 0; i < m; i++){
            int old = operations[i][0];
            int neww = operations[i][1];

            if(freq.count(old)){
                int idx = freq[old];

                freq[neww] = idx;
                nums[idx] = neww;

                freq.erase(old);
            }
        }

        return nums;
    }
};
