class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> hashmap;
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            if (hashmap.contains(target - num)) 
                return { hashmap[target - num], i };
            hashmap.insert({num, i});
        }
        return {};
    }
};
