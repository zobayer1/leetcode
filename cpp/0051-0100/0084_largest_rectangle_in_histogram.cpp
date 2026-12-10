#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

/* 84. Largest Rectangle in Histogram */

class Solution {
public:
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
};
