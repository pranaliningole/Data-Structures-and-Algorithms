#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlphaNum(char ch) {
        return ((ch >= '0' && ch <= '9') ||
                (ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'));
    }

    string postToPre(string postfix) {
        stack<string> st;

        for (char ch : postfix) {
            if (isAlphaNum(ch)) {
                st.push(string(1, ch));
            } else {
                string op1 = st.top();
                st.pop();

                string op2 = st.top();
                st.pop();

                st.push(string(1, ch) + op2 + op1);
            }
        }

        return st.top();
    }
};

int main() {
    Solution obj;

    string postfix;
    cout << "Enter Postfix Expression: ";
    cin >> postfix;

    cout << "Prefix Expression: " << obj.postToPre(postfix) << endl;

    return 0;
}