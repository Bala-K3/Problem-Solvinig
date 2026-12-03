class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int currSum = 0;
        for(int i  = 0; i < k; i++) {
            currSum += nums[i];            
        }

        int maxSum = currSum;
        for(int i = k; i < nums.size(); i++) {
            currSum = currSum - nums[i - k] + nums[i];

            maxSum = max(currSum, maxSum);
        }

        return (double) maxSum / k;
    }
};