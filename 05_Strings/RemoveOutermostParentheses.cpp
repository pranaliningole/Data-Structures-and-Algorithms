#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        string result;
        int counter = 0;

        for (char ch : s) {
            if (ch == '(') {
                if (counter > 0) {
                    result += ch;
                }
                counter++;
            } else {
                counter--;
                if (counter > 0) {
                    result += ch;
                }
            }
        }

        return result;
    }
};

int main() {
    Solution obj;

    string s;
    cout << "Enter the parentheses string: ";
    cin >> s;

    cout << "Result: " << obj.removeOuterParentheses(s) << endl;

    return 0;
}