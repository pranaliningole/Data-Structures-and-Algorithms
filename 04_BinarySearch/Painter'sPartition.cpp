#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int CountPainters(vector<int>& C, long long mid) {
        long long SubLength = 0;
        int painters = 1;

        for (int i = 0; i < C.size(); i++) {
            if (SubLength + C[i] <= mid) {
                SubLength += C[i];
            } else {
                painters++;
                SubLength = C[i];
            }
        }

        return painters;
    }

    int paint(int A, int B, vector<int>& C) {
        const int MOD = 10000003;

        long long low = *max_element(C.begin(), C.end());

        long long sum = 0;
        for (int i = 0; i < C.size(); i++) {
            sum += C[i];
        }

        long long high = sum;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            int painters = CountPainters(C, mid);

            if (painters > A) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return (1LL * low * B) % MOD;
    }
};

int main() {
    Solution obj;

    int A = 2;                  // Number of painters
    int B = 5;                  // Time per unit length
    vector<int> C = {1, 10};    // Board lengths

    cout << obj.paint(A, B, C) << endl;

    return 0;
}