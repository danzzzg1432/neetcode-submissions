class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        // std::unordered_map<int, int> ht;
        // ht.reserve(nums.size());
        // for (auto i : nums) {
        //     if (ht.contains(i)) return true;
        //     ht[i] = i;
        // }
        // return false;

        // way more interesting hash map initialisation
        return (std::unordered_set<int>(nums.begin(), nums.end()).size() < nums.size());
        
    }
};