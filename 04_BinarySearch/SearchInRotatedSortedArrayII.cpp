#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool searchInARotatedSortedArrayII(vector<int> &nums, int k) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == k) {
                return true;
            }

            // Handle duplicates
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
                continue;
            }

            // Left half is sorted
            if (nums[low] <= nums[mid]) {
                if (nums[low] <= k && k < nums[mid]) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }
            // Right half is sorted
            else {
                if (nums[mid] < k && k <= nums[high]) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }

        return false;
    }
};

int main() {
    vector<int> nums = {7, 8, 1, 2, 3, 3, 3, 4, 5, 6};
    int target = 3;

    Solution obj;

    bool found = obj.searchInARotatedSortedArrayII(nums, target);

    cout << "Array: ";
    for (int num : nums) {
        cout << num << " ";
    }

    cout << "\nTarget: " << target << endl;

    if (found) {
        cout << "Target is present in the array." << endl;
    } else {
        cout << "Target is not present in the array." << endl;
    }

    return 0;
}