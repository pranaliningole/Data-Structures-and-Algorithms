#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lowerBound(vector<int>& nums, int x) {
        return lower_bound(nums.begin(), nums.end(), x) - nums.begin();
    }
};

int main() {
    Solution obj;

    vector<int> nums = {1, 2, 4, 4, 5, 7, 9};
    int x = 4;

    cout << "Lower Bound Index: " << obj.lowerBound(nums, x) << endl;

    return 0;
}