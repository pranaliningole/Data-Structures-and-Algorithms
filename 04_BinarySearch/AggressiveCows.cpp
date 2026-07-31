#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool CanPlace(vector<int>& nums, int k, int mid) {
        int count = 1;
        int lastPosi = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] - lastPosi >= mid) {
                count++;
                lastPosi = nums[i];
            }

            if (count >= k)
                return true;
        }

        return false;
    }

    int aggressiveCows(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());

        int low = 1;
        int high = nums.back() - nums.front();
        int ans = 0;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (CanPlace(nums, k, mid)) {
                ans = mid;
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> stalls = {1, 2, 4, 8, 9};
    int k = 3;

    cout << "Largest minimum distance = "
         << obj.aggressiveCows(stalls, k) << endl;

    return 0;
}