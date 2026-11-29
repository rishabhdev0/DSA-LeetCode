class Solution {
public:
    long long dp[100005][3];

    long long solve(int index, int state, vector<int>& positions,
                    vector<int>& revenue, int gap, int boost) {

        if(index >= positions.size()) return 0;

        if(dp[index][state] != -1) return dp[index][state];

        // Skip
        long long best = solve(index + 1, state, positions, revenue, gap, boost);

        if(state == 0) { // can take normally and can take digit both are allowd

            // Take normally
            int nextNormal = lower_bound(
                positions.begin() + index + 1,
                positions.end(),
                (long long)positions[index] + gap
            ) - positions.begin();

            long long takeNormal = revenue[index] +
                solve(nextNormal, 0, positions, revenue, gap, boost);

            // Take and switch to digital
            int nextDigital = lower_bound(
                positions.begin() + index + 1,
                positions.end(),
                (long long)positions[index] + 2LL * gap
            ) - positions.begin();

            long long takeDigital = revenue[index] +
                solve(nextDigital, 1, positions, revenue, gap, boost);

            best = max(best, max(takeNormal, takeDigital));
        }

        else if(state == 1) {  // take digiti and swithc to normally 

            int nextDigital = lower_bound(
                positions.begin() + index + 1,
                positions.end(),
                (long long)positions[index] + 2LL * gap
            ) - positions.begin();

            long long takeDigital = 1LL * revenue[index] * boost +
                solve(nextDigital, 2, positions, revenue, gap, boost);

            best = max(best, takeDigital);
        }

        else { // on;ly normally is allowed

            int nextNormal = lower_bound(
                positions.begin() + index + 1,
                positions.end(),
                (long long)positions[index] + gap
            ) - positions.begin();

            long long takeNormal = revenue[index] +
                solve(nextNormal, 2, positions, revenue, gap, boost);

            best = max(best, takeNormal);
        }

        return dp[index][state] = best;
    }

    long long maxRevenue(vector<int>& positions, vector<int>& revenue,
                         int gap, int boost) {

        memset(dp, -1, sizeof(dp));

        long long stayNormal = solve(0, 0, positions, revenue, gap, boost);
        long long stayDigital = solve(0, 1, positions, revenue, gap, boost);

        return max(stayNormal, stayDigital);
    }
};