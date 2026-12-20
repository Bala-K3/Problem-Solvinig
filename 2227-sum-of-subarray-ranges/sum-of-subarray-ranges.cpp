class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long total = 0;
        for (int start = 0; start < (int)nums.size(); ++start) {
            int smallest = nums[start], largest = nums[start];
            for (int end = start; end < (int)nums.size(); ++end) {
                smallest = min(smallest, nums[end]);
                largest = max(largest, nums[end]);
                total += (long long)largest - smallest;
            }
        }
        return total;
    }
};