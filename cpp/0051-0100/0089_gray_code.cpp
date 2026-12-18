#include <vector>

using namespace std;

/* 89. Gray Code */

class Solution {
public:
    vector<int> grayCode(int n) {
        int k = 1 << n;
        vector<int> res(k);
        for (int i = 0; i < k; i++) res[i] = i ^ (i >> 1);
        return res;
    }
};
