#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int SmallDiv(vector<int> &nums, int mid) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += (nums[i] + mid - 1) / mid;
        }
        return sum;
    }

    int smallestDivisor(vector<int> &nums, int limit) {
        if (nums.size() > limit)
            return -1;

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (SmallDiv(nums, mid) <= limit)
                high = mid - 1;
            else
                low = mid + 1;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 5, 9};
    int limit = 6;

    cout << "Smallest Divisor: " << obj.smallestDivisor(nums, limit) << endl;

    return 0;
}