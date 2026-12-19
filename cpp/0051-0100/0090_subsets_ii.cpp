#include <algorithm>
#include <vector>

using namespace std;

/* 90. Subsets II */

class Solution {
    inline bool isValid(int mask, int dupMask) {
        int pred = (mask & dupMask) >> 1;
        return (mask & pred) == pred;
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = (int)nums.size();
        int k = 1 << n;
        sort(nums.begin(), nums.end());
        int dup = 0;
        for (int i = 1; i < n; i++) if (nums[i] == nums[i-1]) dup |= (1 << i);
        vector<vector<int>> res;
        res.reserve(k);
        vector<int> taken;
        taken.reserve(n);
        for (int i = 0; i < k; i++) {
            if (!isValid(i, dup)) continue;
            taken.clear();
            for (int b = 0; (1 << b) <= i; b++) if (i & (1 << b)) taken.push_back(nums[b]);
            res.push_back(taken);
        }
        return res;
    }
};
