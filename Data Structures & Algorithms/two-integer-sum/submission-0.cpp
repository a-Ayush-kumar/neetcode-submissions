class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> hashNums;

        for (int i = 0; i < nums.size(); i++) {
            int a = nums[i];
            int b = target - a;

            if (hashNums.find(b) != hashNums.end()) {
                return {hashNums[b], i};
            }

            hashNums[a] = i;
        }

        return {};
    }
};