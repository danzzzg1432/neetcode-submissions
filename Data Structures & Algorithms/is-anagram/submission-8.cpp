class Solution {
public:
    bool isAnagram(string s, string t) {
        // std::sort(s.begin(), s.end());
        // std::sort(t.begin(), t.end());
        // return s == t;
        // or you can maintain a hash table, as such

        std::unordered_map<char, int> ht;

        for (auto i : s) {
            ht[i]++;
        }
        for (auto i : t) {
            ht[i]--;
        }

        for (auto i : ht) {
            if (i.second != 0) return false;
        }
        return true;
    }
};
