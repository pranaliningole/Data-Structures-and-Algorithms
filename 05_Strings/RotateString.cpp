#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool rotateString(string& s, string& goal) {
        if (s.length() != goal.length()) {
            return false;
        }

        string DoubleS = s + s;
        return DoubleS.find(goal) != string::npos;
    }
};

int main() {
    Solution obj;

    string s, goal;

    cout << "Enter the original string: ";
    cin >> s;

    cout << "Enter the goal string: ";
    cin >> goal;

    if (obj.rotateString(s, goal)) {
        cout << "The goal string is a rotation of the original string." << endl;
    } else {
        cout << "The goal string is not a rotation of the original string." << endl;
    }

    return 0;
}