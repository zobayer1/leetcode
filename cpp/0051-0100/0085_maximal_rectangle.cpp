#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

/* 85. Maximal Rectangle */

class Solution {
    int largestRectangleArea(vector<int>& heights) {
        int maxArea = 0, n = heights.size();
        stack<int> S;
        for (int i = 0; i <= n; i++) {
            int c = (i < n)? heights[i]: 0;
            while (!S.empty() && heights[S.top()] > c) {
                int h = heights[S.top()]; S.pop();
                int left = S.empty()? -1 : S.top();
                maxArea = max(maxArea, h*(i-left-1));
            }
            S.push(i);
        }
        return maxArea;
    }
public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        int best = 0;
        int r = matrix.size(), c = matrix[0].size();
        vector<int> heights(c, 0);
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) heights[j] = matrix[i][j] == '0'? 0 : heights[j]+1;
            best = max(best, largestRectangleArea(heights));
        }
        return best;
    }
};
