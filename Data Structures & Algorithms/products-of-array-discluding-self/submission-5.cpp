class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int total{1};
        int zeroes{};
        for (int i : nums) {
            if (i != 0) {
                total *= i;
            } 
            else if (zeroes > 1) {
                break;
            } else {
                zeroes++;
            }
        }

        // consider [0,0] and [0,1]
        std::vector<int> ans(nums.size());
        if (zeroes > 1) {
            for (int i{}; i < nums.size(); ++i) {
                ans[i] = 0;
            } 
            return ans;
        }

        for (int i{}; i < nums.size(); ++i) {
            if (nums[i] == 0) {
                if (zeroes == 1) {
                    ans[i] = total;
                } else {
                    ans[i] = 0;
                }
            } else {
                if (zeroes) {
                    ans[i] = 0;
                } else {
                    ans[i] = total/nums[i];
                }
            }
        }

        return ans;
    }
};
