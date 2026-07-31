#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isOdd(int n) {
        return n % 2 != 0;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (obj.isOdd(n))
        cout << "Odd";
    else
        cout << "Even";

    return 0;
}