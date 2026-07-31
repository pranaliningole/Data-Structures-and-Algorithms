#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool Possible(vector<int>& nums, int mid, int k, int m) {
        int cnt = 0;
        int bouquet = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            if (nums[i] <= mid) {
                cnt++;

                if (cnt == k) {
                    bouquet++;
                    cnt = 0;
                }
            } else {
                cnt = 0;
            }
        }

        return bouquet >= m;
    }

    int roseGarden(int n, vector<int> nums, int k, int m) {
        long long total = 1LL * k * m;

        if (total > n)
            return -1;

        int mini = *min_element(nums.begin(), nums.end());
        int maxi = *max_element(nums.begin(), nums.end());

        int low = mini;
        int high = maxi;
        int result = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (Possible(nums, mid, k, m)) {
                result = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return result;
    }
};

int main() {
    Solution obj;

    vector<int> nums = {7, 7, 7, 7, 13, 11, 12, 7};
    int k = 3;
    int m = 2;

    int n = nums.size();

    cout << "Minimum day required: " << obj.roseGarden(n, nums, k, m) << endl;

    return 0;
}