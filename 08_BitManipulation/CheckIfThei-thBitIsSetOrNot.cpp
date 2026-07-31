#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkIthBit(int n, int i) {
        return (n & (1 << i)) != 0;
    }
};

int main() {
    Solution obj;

    int n, i;
    cout << "Enter the number: ";
    cin >> n;

    cout << "Enter the bit position: ";
    cin >> i;

    if (obj.checkIthBit(n, i))
        cout << "Bit " << i << " is SET." << endl;
    else
        cout << "Bit " << i << " is NOT SET." << endl;

    return 0;
}