#include <vector>

using namespace std;

/* 78. Subsets */

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int k = nums.size();
        int m = 1 << k;
        vector<vector<int>> res;
        res.reserve(m);
        res.push_back(vector<int>());
        for (int i = 1; i < m; i++) {
            vector<int> vals;
            vals.reserve(k);
            for (int j = 0; (1 << j) <= i; j++) {
                if ((i & (1 << j)) != 0) vals.push_back(nums[j]);
            }
            res.push_back(vals);
        }
        return res;
    }
};
