#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        return lower_bound(nums.begin(), nums.end(), target) - nums.begin();
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 3, 5, 6};
    int target = 2;

    cout << "Insert Position: " << obj.searchInsert(nums, target) << endl;

    return 0;
}