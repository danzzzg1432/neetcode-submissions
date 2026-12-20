class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;

        for (int &x : nums) {
            freq[x]++;
        }

        using P = pair<int, int>;


        // sorting pairs compares them lexicograpically, so first against first then second against second.
        priority_queue<P, vector<P>, greater<P>> pq;

        for (auto& [num, count] : freq) {
            //cases:
            /*
                if pq size >= k,
                if incoming count > min count, pop min count and insert new.
                if incoming count <= min count, do nothing. 

                if pq size < k, add.
            */
            if (pq.size() >= k) {
                if (count > pq.top().first) {
                    pq.pop();
                    pq.push({count, num});
                }
            } else {
                pq.push({count, num});
            }
        }

        vector<int> ans;
        while (!pq.empty()) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};
