#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int> &nums) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] < nums[mid + 1]) {
                low = mid + 1;
            } else {
                high = mid;
            }
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 3, 1};

    int peakIndex = obj.findPeakElement(nums);

    cout << "Peak Element Index: " << peakIndex << endl;
    cout << "Peak Element Value: " << nums[peakIndex] << endl;

    return 0;
}