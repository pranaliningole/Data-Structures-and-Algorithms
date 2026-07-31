#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getFloor(const vector<int>& nums, int x) {
        int low = 0;
        int high = nums.size() - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] <= x) {
                ans = nums[mid];
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return ans;
    }

    int getCeil(const vector<int>& nums, int x) {
        int low = 0;
        int high = nums.size() - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] >= x) {
                ans = nums[mid];
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    vector<int> getFloorAndCeil(const vector<int>& nums, int x) {
        return {getFloor(nums, x), getCeil(nums, x)};
    }
};

int main() {
    Solution obj;

    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int x = 5;

    vector<int> ans = obj.getFloorAndCeil(nums, x);

    cout << "Floor: " << ans[0] << "\n";
    cout << "Ceil : " << ans[1] << "\n";

    return 0;
}