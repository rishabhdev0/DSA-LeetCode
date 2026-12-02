class Solution {
public:
    bool canTravel(vector<int>& time, long long mid, int totalTrips) {
        long long count = 0;

        for (int ti : time) {
            count += mid / ti;

            if (count >= totalTrips) return true;
        }

        return false;
    }

    long long minimumTime(vector<int>& time, int totalTrips) {
        long long low = 1;
        long long high = 1e14;
        long long result = -1;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (canTravel(time, mid, totalTrips)) {
                result = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return result;
    }
};
