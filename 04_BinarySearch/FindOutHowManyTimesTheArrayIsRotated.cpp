#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKRotation(vector<int> &nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] <= nums[high]) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

int main() {
    vector<int> nums = {15, 18, 2, 3, 6, 12};

    Solution obj;

    int rotations = obj.findKRotation(nums);

    cout << "Array: ";
    for (int num : nums) {
        cout << num << " ";
    }

    cout << "\nNumber of rotations: " << rotations << endl;

    return 0;
}