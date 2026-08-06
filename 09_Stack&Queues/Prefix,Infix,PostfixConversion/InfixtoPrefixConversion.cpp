#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getPrio(char ch) {
        if (ch == '+' || ch == '-') return 1;
        else if (ch == '*' || ch == '/') return 2;
        else if (ch == '^') return 3;
        else return 0;
    }

    bool isalpha(char ch) {
        return ((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'));
    }

    bool isdigit(char ch) {
        return (ch >= '0' && ch <= '9');
    }

    string InfixToPostfix(const string &s) {
        string output;
        stack<char> char_stack;

        for (char ch : s) {

            if (isalpha(ch) || isdigit(ch)) {
                output += ch;
            }

            else if (ch == '(') {
                char_stack.push(ch);
            }

            else if (ch == ')') {
                while (!char_stack.empty() && char_stack.top() != '(') {
                    output += char_stack.top();
                    char_stack.pop();
                }

                if (!char_stack.empty())
                    char_stack.pop();
            }

            else {

                if (ch == '^') {
                    while (!char_stack.empty() &&
                           char_stack.top() != '(' &&
                           getPrio(ch) < getPrio(char_stack.top())) {
                        output += char_stack.top();
                        char_stack.pop();
                    }
                }
                else {
                    while (!char_stack.empty() &&
                           char_stack.top() != '(' &&
                           getPrio(ch) <= getPrio(char_stack.top())) {
                        output += char_stack.top();
                        char_stack.pop();
                    }
                }

                char_stack.push(ch);
            }
        }

        while (!char_stack.empty()) {
            output += char_stack.top();
            char_stack.pop();
        }

        return output;
    }

    string infixToPrefix(string &s) {

        reverse(s.begin(), s.end());

        for (char &ch : s) {
            if (ch == '(')
                ch = ')';
            else if (ch == ')')
                ch = '(';
        }

        string prefix = InfixToPostfix(s);
        reverse(prefix.begin(), prefix.end());

        return prefix;
    }
};

int main() {
    Solution obj;

    string expr = "(A-B/C)*(A/K-L)";
    cout << "Infix Expression  : " << expr << endl;
    cout << "Prefix Expression : " << obj.infixToPrefix(expr) << endl;

    return 0;
}