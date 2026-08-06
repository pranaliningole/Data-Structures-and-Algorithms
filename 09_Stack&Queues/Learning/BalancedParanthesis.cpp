#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string str) {
        stack<char> st;

        for(char it : str) {
            if(it == '(' || it == '{' || it == '[') {
                st.push(it);
            }
            else {
                if(st.empty()) return false;

                char ch = st.top();

                if((ch == '(' && it == ')') ||
                   (ch == '{' && it == '}') ||
                   (ch == '[' && it == ']')) {
                    st.pop();
                }
                else {
                    return false;
                }
            }
        }

        return st.empty();
    }
};

int main() {
    Solution obj;

    string str;
    cin >> str;

    if(obj.isValid(str))
        cout << "Valid Parentheses";
    else
        cout << "Invalid Parentheses";

    return 0;
}