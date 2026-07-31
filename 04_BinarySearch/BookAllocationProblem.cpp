#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int CountStudents(vector<int>& nums, int mid) {
        int student = 1;
        int pages = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (pages + nums[i] <= mid) {
                pages += nums[i];
            } else {
                student++;
                pages = nums[i];
            }
        }

        return student;
    }

    int findPages(vector<int>& nums, int m) {
        int n = nums.size();

        if (m > n)
            return 0;

        int low = *max_element(nums.begin(), nums.end());

        int high = 0;
        for (int x : nums)
            high += x;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int students = CountStudents(nums, mid);

            if (students > m)
                low = mid + 1;
            else
                high = mid - 1;
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> books = {25, 46, 28, 49, 24};
    int m = 4;

    cout << "Minimum possible maximum pages: "
         << obj.findPages(books, m) << endl;

    return 0;
}