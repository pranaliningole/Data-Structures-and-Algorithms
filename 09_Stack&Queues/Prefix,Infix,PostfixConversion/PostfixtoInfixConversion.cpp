#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAlpaNum(char ch) {
        return ((ch >= '0' && ch <= '9') ||
                (ch >= 'A' && ch <= 'Z') ||
                (ch >= 'a' && ch <= 'z'));
    }

    string postToInfix(string postExp) {
        stack<string> st;

        for (char ch : postExp) {
            if (isAlpaNum(ch)) {
                st.push(string(1, ch));
            } else {
                string op1 = st.top();
                st.pop();

                string op2 = st.top();
                st.pop();

                st.push("(" + op2 + string(1, ch) + op1 + ")");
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

    cout << "Infix Expression: " << obj.postToInfix(postfix) << endl;

    return 0;
}