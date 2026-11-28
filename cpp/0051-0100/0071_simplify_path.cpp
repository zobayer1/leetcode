#include <deque>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

/* 71. Simplify Path */

class Solution {
    vector<string> split(const string& s, char delimiter) {
        vector<string> tokens;
        stringstream ss(s);
        string item;

        while (getline(ss, item, delimiter)) {
            tokens.push_back(item);
        }
        return tokens;
    }
public:
    string simplifyPath(string path) {
        deque<string> S;
        vector<string> parts = split(path, '/');
        for (const auto& word : parts) {
            if (word.size() == 0 || word == ".") continue;
            if (word == "..") {
                if (!S.empty()) {
                    S.pop_back();
                }
                continue;
            }
            S.push_back(word);
        }
        string res;
        while (!S.empty()) {
            res += "/";
            res += S.front();
            S.pop_front();
        }
        if (res == "") res = "/";
        return res;
    }
};
