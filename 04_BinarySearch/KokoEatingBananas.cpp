#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int CalculateHours(vector<int>& nums, int mid) {
        int totalhours = 0;
        for (int bananas : nums) {
            totalhours += (bananas + mid - 1) / mid;
        }
        return totalhours;
    }

    int minimumRateToEatBananas(vector<int>& nums, int h) {
        int maxpile = *max_element(nums.begin(), nums.end());

        int low = 1;
        int high = maxpile;
        int ans = maxpile;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int hours = CalculateHours(nums, mid);

            if (hours <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter number of piles: ";
    cin >> n;

    vector<int> nums(n);

    cout << "Enter the bananas in each pile: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int h;
    cout << "Enter the number of hours: ";
    cin >> h;

    cout << "Minimum eating speed: "
         << obj.minimumRateToEatBananas(nums, h) << endl;

    return 0;
}