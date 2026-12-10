class Solution {
public:
    int earliestFinishTime(vector<int>& landStartTime,
                           vector<int>& landDuration,
                           vector<int>& waterStartTime,
                           vector<int>& waterDuration) {

        // min land finish
        int minLand = INT_MAX;
        for (int i = 0; i < landDuration.size(); i++) {
            minLand = min(minLand, landStartTime[i] + landDuration[i]);
        }

        // min water finish
        int minWater = INT_MAX;
        for (int j = 0; j < waterDuration.size(); j++) {
            minWater = min(minWater, waterStartTime[j] + waterDuration[j]);
        }

        // 1st:  land->water
        int landFinish = INT_MAX;
        for (int i = 0; i < waterDuration.size(); i++) {
            int waterStart = max(minLand, waterStartTime[i]);
            landFinish = min(landFinish, waterStart + waterDuration[i]);
        }

        // 2nd: water->land
        int waterFinish = INT_MAX;
        for (int j = 0; j < landDuration.size(); j++) {
            int landStart = max(minWater, landStartTime[j]);
            waterFinish = min(waterFinish, landStart + landDuration[j]);
        }

        return min(landFinish, waterFinish);
    }
};