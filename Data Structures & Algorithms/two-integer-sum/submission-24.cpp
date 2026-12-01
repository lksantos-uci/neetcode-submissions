class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> num_to_index;
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            if (num_to_index.find(target - num) != num_to_index.end())
                return {num_to_index[target - num], i};
            num_to_index.insert({num, i});
        }
        return {};
    }
};
