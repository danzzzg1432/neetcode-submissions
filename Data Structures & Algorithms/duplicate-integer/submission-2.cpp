class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> ht;
        ht.reserve(nums.size());
        for (auto i : nums) {
            if (ht.contains(i)) return true;
            ht[i] = i;
        }
        return false;
    }
};