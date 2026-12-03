#include <vector>

using namespace std;

/* 77. Combinations */

class Solution {
    vector<vector<int>> res;

    void combination(vector<int>& nums, int s, int p, int n, int k) {
        if (p == k) {
            vector<int> cpy;
            cpy.reserve(k);
            for (int i = 0; i < k; i++) cpy.push_back(nums[i]);
            res.push_back(cpy);
            return;
        }
        for (int i = s; i <= n; i++) {
            nums[p] = i;
            combination(nums, i+1, p+1, n, k);
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<int> nums;
        nums.resize(n);
        combination(nums, 1, 0, n, k);
        return res;
    }
};
