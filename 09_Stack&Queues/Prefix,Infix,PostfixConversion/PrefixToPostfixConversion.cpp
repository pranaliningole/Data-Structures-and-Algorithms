#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isalp_num(char ch){
        return ((ch >= '0' && ch <= '9') ||
                (ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'));
    }

    string prefixToPostfix(const string& s) {
        stack<string> st;

        for (int i = s.length() - 1; i >= 0; i--) {
            char ch = s[i];

            if (isalp_num(ch)) {
                st.push(string(1, ch));
            } else {
                string op1 = st.top();
                st.pop();

                string op2 = st.top();
                st.pop();

                st.push(op1 + op2 + string(1, ch));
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

    cout << "Postfix Expression: " << obj.prefixToPostfix(prefix) << endl;

    return 0;
}