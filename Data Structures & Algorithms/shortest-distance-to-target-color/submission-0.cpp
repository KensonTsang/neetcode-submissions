class Solution {
public:

    int getIndex(vector<int>& colorPosition, int findIndex) {

        if (colorPosition.size() <= 0) {
            return -1;
        }

        int left = 0;
        int right = colorPosition.size();

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (colorPosition[mid] < findIndex) {
                left = mid + 1;
            }
            else {
                right = mid;
            }
        }


        return left;
    }


    vector<int> shortestDistanceColor(vector<int>& colors, vector<vector<int>>& queries) {
        
        vector<vector<int>> position(4);
        vector<int> result(queries.size(), -1);

        
        for (int i = 0; i < colors.size(); ++i) {
            position[colors[i]].push_back(i);
        }


        for (int i = 0 ; i < queries.size() ; i++) {

            int findIndex = queries[i][0];
            int color = queries[i][1];

            auto& colorPosition = position[color];

            if (colorPosition.empty()) {
                continue;
            }

            int index = getIndex(colorPosition, findIndex);

            int minDist = INT_MAX;

            if (index < colorPosition.size()) {
                minDist = min(minDist, colorPosition[index] - findIndex);
            }

            if (index > 0) {
                minDist = min(minDist, findIndex - colorPosition[index - 1]);
            }

            result[i] = minDist;

        }


        return result;


    }
};
