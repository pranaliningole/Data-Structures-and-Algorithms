#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void swap(int &a, int &b) {
        if (&a == &b) return;

        a = a ^ b;
        b = a ^ b;
        a = a ^ b;
    }
};

int main() {
    Solution obj;

    int a = 10, b = 20;

    cout << "Before Swap:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    obj.swap(a, b);

    cout << "After Swap:" << endl;
    cout << "a = " << a << ", b = " << b << endl;

    return 0;
}