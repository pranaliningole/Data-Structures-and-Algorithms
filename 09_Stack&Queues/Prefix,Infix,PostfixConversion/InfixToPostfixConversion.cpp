#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int prec(char c) {
        if(c == '^') return 3;
        else if(c == '*' || c == '/') return 2;
        else if(c == '+' || c == '-') return 1;
        else return -1;
    }

    string infixToPostfix(string s) {
        stack<char> st;
        string result = "";

        for(int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if((ch >= 'a' && ch <= 'z') ||
               (ch >= 'A' && ch <= 'Z') ||
               (ch >= '0' && ch <= '9')) {

                result += ch;
            }

            else if(ch == '(') {
                st.push(ch);
            }

            else if(ch == ')') {
                while(!st.empty() && st.top() != '(') {
                    result += st.top();
                    st.pop();
                }
                st.pop();
            }

            else {
                while(!st.empty() &&
                     ((prec(ch) < prec(st.top())) ||
                     (prec(ch) == prec(st.top()) && ch != '^'))) {

                    result += st.top();
                    st.pop();
                }

                st.push(ch);
            }
        }

        while(!st.empty()) {
            result += st.top();
            st.pop();
        }

        return result;
    }
};

int main() {
    Solution obj;

    string s;
    cin >> s;

    cout << obj.infixToPostfix(s);

    return 0;
}