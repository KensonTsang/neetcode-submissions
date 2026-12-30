class Solution {
public:
    bool mergeTriplets(vector<vector<int>>& triplets, vector<int>& target) {
        
        vector<bool> found(3, false);

        for (auto& t : triplets) {
            
            if (t[0] > target[0] ||
                t[1] > target[1] ||
                t[2] > target[2]) {
                    continue;
            }

            // qualifiedTriplets logic;
            for (int i = 0 ; i < 3 ; i++) {
                if (t[i] == target[i]) {
                    found[i] = true;
                }
            }
        
        }


        return found[0] && found[1] && found[2];

        
    }
};
