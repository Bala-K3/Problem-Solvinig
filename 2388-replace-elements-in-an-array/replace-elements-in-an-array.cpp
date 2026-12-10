class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = operations.size() - 1; i >= 0; i--) {
            mp[operations[i][0]] = mp.count(operations[i][1]) ? mp[operations[i][1]] : operations[i][1];
        }

        for(int i = 0; i < nums.size(); i++) {
            if(mp.count(nums[i])) {
                nums[i] = mp[nums[i]];
            }
        }

        return nums;
    }
};