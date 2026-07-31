#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        if (str.empty())
            return "";

        sort(str.begin(), str.end());

        string first = str[0];
        string last = str[str.size() - 1];

        int minLength = min(first.length(), last.length());

        string ans = "";

        for (int i = 0; i < minLength; i++) {
            if (first[i] == last[i]) {
                ans += first[i];
            } else {
                break;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<string> str = {"flower", "flow", "flight"};

    cout << obj.longestCommonPrefix(str) << endl;

    return 0;
}