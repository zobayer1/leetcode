#include <string>

using namespace std;

/* 87. Scramble String */

class Solution {
    char state[32][32][32] = {0};
    char solve(const string& s1, int i, const string& s2, int j, int len) {
        if (len == 1) return s1[i] == s2[j] ? '1' : '0';
        if (state[i][j][len]) return state[i][j][len];
        for (int k = 1; k < len; k++) {
            char swl = solve(s1, i, s2, j, k);
            if (swl == '1') {
                char swr = solve(s1, i+k, s2, j+k, len-k);
                if (swr == '1') {
                    return state[i][j][len] = '1';
                }
            }
            char nswl = solve(s1, i, s2, j+len-k, k);
            if (nswl == '1') {
                char nswr = solve(s1, i+k, s2, j, len-k);
                if (nswr == '1') {
                    return state[i][j][len] = '1';
                }
            }
        }
        return state[i][j][len] = '0';
    }
public:
    bool isScramble(string s1, string s2) {
        return solve(s1, 0, s2, 0, s1.size()) == '1';
    }
};
