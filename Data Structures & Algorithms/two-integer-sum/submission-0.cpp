class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> ht;
        ht.reserve(nums.size());    // prevents resizing
        // therefore saving time
        // key is the value of num, value is the index
        for (int i {0}; i < nums.size(); ++i) {
            if (ht.count(target - nums[i])) {
                return {min(i, ht[target-nums[i]]), max(i, ht[target-nums[i]])}; 
            }
            ht[nums[i]] = i;
        }
        return {};
    }
};
