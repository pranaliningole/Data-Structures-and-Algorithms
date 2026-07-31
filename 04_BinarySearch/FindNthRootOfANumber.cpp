#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int NthRoot(int N, int M) {
        int low = 1;
        int high = M;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            long long ans = 1;

            for (int i = 0; i < N; i++) {
                ans *= mid;
                if (ans > M) break;
            }

            if (ans == M)
                return mid;
            else if (ans > M)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return -1;
    }
};

int main() {
    Solution obj;

    int N, M;
    cout << "Enter N and M: ";
    cin >> N >> M;

    int result = obj.NthRoot(N, M);

    if (result == -1)
        cout << "No integer " << N << "th root exists." << endl;
    else
        cout << "The " << N << "th root of " << M << " is: " << result << endl;

    return 0;
}