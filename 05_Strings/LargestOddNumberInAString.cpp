#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largeOddNum(string& s) {
        for (int i = s.length() - 1; i >= 0; i--) {
            if ((s[i] - '0') % 2 != 0) {
                return s.substr(0, i + 1);
            }
        }
        return "";
    }
};

int main() {
    Solution obj;

    string s = "35427";

    cout << obj.largeOddNum(s) << endl;

    return 0;
}