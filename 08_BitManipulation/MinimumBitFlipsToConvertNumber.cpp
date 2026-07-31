#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minBitsFlip(int start, int goal) {
        int cnt = 0;
        int n = start ^ goal;

        while (n) {
            n &= (n - 1);
            cnt++;
        }

        return cnt;
    }
};

int main() {
    Solution obj;

    int start = 10;
    int goal = 7;

    cout << "Start = " << start << endl;
    cout << "Goal = " << goal << endl;
    cout << "Minimum Bits to Flip = "
         << obj.minBitsFlip(start, goal) << endl;

    return 0;
}