class Solution {
public:
    bool canDistribued(vector<int>& quantities , int n , int mid){
        int store = 0;
        for(int quant : quantities){
            store += (quant + mid - 1) / mid;
        }
        return store <= n;
    }
    int minimizedMaximum(int n, vector<int>& quantities) {
        int left = 1;
        int right = *max_element(quantities.begin(), quantities.end());
        int result = -1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (canDistribued(quantities, n, mid)) {
                result = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        return result;
    }
};