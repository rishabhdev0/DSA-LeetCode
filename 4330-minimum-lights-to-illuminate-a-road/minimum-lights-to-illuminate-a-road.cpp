class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<pair<int , int>>range;
        for(int i = 0 ; i < n ; i++){
            if(lights[i] > 0){
                int l = max(0 , i - lights[i]);
                int r = min(n-1 , i + lights[i]);
                range.push_back({l , r});
            }
        }
        sort(range.begin() , range.end());
        int bulbCount = 0;
        int next_dark = 0;
        for(auto&[l , r] : range){
            if(l > next_dark){
                bulbCount += (l - next_dark + 2) / 3;
            }
            next_dark = max(next_dark , r + 1);
        }
        bulbCount += (n - next_dark + 2) / 3;
        return bulbCount;
    }
};