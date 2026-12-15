class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> ht;
        for (auto i : nums) {
            if (ht.contains(i)) return true;
            ht[i] = i;
        }
        return false;
    }
};