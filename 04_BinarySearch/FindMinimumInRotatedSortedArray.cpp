#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int> &arr) {
        int low = 0;
        int high = arr.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] <= arr[high]) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }

        return arr[low];
    }
};

int main() {
    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};

    Solution obj;

    int minimum = obj.findMin(arr);

    cout << "Array: ";
    for (int num : arr) {
        cout << num << " ";
    }

    cout << "\nMinimum element: " << minimum << endl;

    return 0;
}