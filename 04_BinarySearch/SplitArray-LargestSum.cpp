#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int Partitions(vector<int>& a, int mid) {
        int n = a.size();
        int partitions = 1;
        int SubArrySum = 0;

        for (int i = 0; i < n; i++) {
            if (SubArrySum + a[i] <= mid) {
                SubArrySum += a[i];
            } else {
                partitions++;
                SubArrySum = a[i];
            }
        }

        return partitions;
    }

    int largestSubarraySumMinimized(vector<int>& a, int k) {
        int n = a.size();

        if (k > n)
            return -1;

        int low = *max_element(a.begin(), a.end());

        int sum = 0;
        for (int i = 0; i < n; i++) {
            sum += a[i];
        }

        int high = sum;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int countPartitions = Partitions(a, mid);

            if (countPartitions > k) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> a = {10, 20, 30, 40};
    int k = 2;

    cout << obj.largestSubarraySumMinimized(a, k) << endl;

    return 0;
}