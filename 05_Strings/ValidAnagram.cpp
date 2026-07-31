#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool anagramStrings(string& s, string t) {
        if (s.length() != t.length()) {
            return false;
        }

        unordered_map<char, int> mpp;

        for (int i = 0; i < s.length(); i++) {
            mpp[s[i]]++;
        }

        for (int i = 0; i < t.length(); i++) {
            if (mpp.find(t[i]) != mpp.end()) {
                mpp[t[i]]--;
            } else {
                return false;
            }
        }

        for (auto it : mpp) {
            if (it.second != 0) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Solution obj;

    string s, t;

    cout << "Enter first string: ";
    cin >> s;

    cout << "Enter second string: ";
    cin >> t;

    if (obj.anagramStrings(s, t)) {
        cout << "The strings are anagrams." << endl;
    } else {
        cout << "The strings are not anagrams." << endl;
    }

    return 0;
}