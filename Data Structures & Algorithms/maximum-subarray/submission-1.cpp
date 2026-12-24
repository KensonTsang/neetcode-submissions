class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        int result = nums[0];
        int curSum = 0;
        
        for (int num : nums) {
            if (curSum < 0) {
                curSum = 0;
            }

            curSum += num;
            result = max(result, curSum);

        }
        
        return result;
    }
};
