class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> num_to_index;
        for (int index = 0; index < nums.size(); index++) {
            int num = nums[index];
            if (num_to_index.find(target - num) != num_to_index.end()) {
                return { num_to_index[target - num], index };
            }
            num_to_index.insert({ num, index });
        }
        return {};
    }
};
