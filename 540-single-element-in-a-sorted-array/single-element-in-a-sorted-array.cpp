class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int xo = 0;
        for(int i : nums) xo ^= i;
        return xo;
    }
};