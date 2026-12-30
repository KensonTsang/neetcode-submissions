class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        vector<vector<int>> qualifiedTriplets{};

        for (auto& t : triplets) {
            for (int i = 0 ; i < 3 ; i++) {
                if (t[i] > target[i]) {
                    break;
                }
                if (i == 2) {
                    qualifiedTriplets.push_back(t);
                }
            }
        }


        vector<bool> found(3, false);

        for (auto& t : qualifiedTriplets) {
            for (int i = 0 ; i < 3 ; i++) {
                if (t[i] == target[i]) {
                    found[i] = true;
                }
            }
        }


        for (auto b : found) {
            if (!b) {
                return false;
            }
        }


        return true;
    }
};
