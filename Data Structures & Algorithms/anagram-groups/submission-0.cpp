class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        std::unordered_map<string, vector<string>> groups;

        for (const string& s: strs) {
            std::string key(26,0);
            for (char c : s) {
                key[c-'a']++;
            }
            groups[key].push_back(s);
        }   

        std::vector<std::vector<string>> ans;

        for (auto &[key, group] : groups) {
            ans.push_back(std::move(group));
        }
        return ans;
    }
};
