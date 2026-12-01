#include <vector>

using namespace std;

/* 74. Search a 2D Matrix */

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size(), cols = matrix[0].size();
        int n = rows * cols;
        int lo = 0, hi = n - 1;
        while (lo <= hi) {
            int mid = (lo + hi) / 2;
            int i = mid / cols, j = mid % cols;
            if (target == matrix[i][j]) return true;
            if (target < matrix[i][j]) hi = mid - 1;
            else lo = mid + 1;
        }
        return false;
    }
};
