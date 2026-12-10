class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        int n = nums.size();

        for(int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }

        for(const auto& op : operations) {
            int x = op[0], y = op[1];
            int index = pos[x];

            nums[index] = y;
            pos.erase(x);
            pos[y] = index;
        }
        return nums;
    }
};