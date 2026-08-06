#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlpaNum(char ch) {
        return ((ch >= '0' && ch <= '9') ||
                (ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'));
    }

    string prefixToInfix(string s) {
        int n = s.length();
        stack<string> st;

        for (int i = n - 1; i >= 0; i--) {
            char ch = s[i];

            if (isAlpaNum(ch)) {
                st.push(string(1, ch));
            } else {
                string op1 = st.top();
                st.pop();

                string op2 = st.top();
                st.pop();

                st.push("(" + op1 + string(1, ch) + op2 + ")");
            }
        }

        return st.top();
    }
};

int main() {
    Solution obj;

    string prefix;
    cout << "Enter Prefix Expression: ";
    cin >> prefix;

    cout << "Infix Expression: " << obj.prefixToInfix(prefix) << endl;

    return 0;
}