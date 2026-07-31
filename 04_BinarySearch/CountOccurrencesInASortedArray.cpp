#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstCount(vector<int>& arr, int target) {
        int first = -1;
        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] == target) {
                first = mid;
                high = mid - 1;
            }
            else if (arr[mid] > target) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return first;
    }

    int lastCount(vector<int>& arr, int target) {
        int last = -1;
        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] == target) {
                last = mid;
                low = mid + 1;
            }
            else if (arr[mid] > target) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return last;
    }

    int countOccurrences(vector<int>& arr, int target) {
        int first = firstCount(arr, target);

        if (first == -1)
            return 0;

        int last = lastCount(arr, target);

        return last - first + 1;
    }
};

int main() {
    vector<int> arr = {1, 2, 2, 2, 3, 4, 4, 5};
    int target = 2;

    Solution obj;

    int occurrences = obj.countOccurrences(arr, target);

    cout << "Array: ";
    for (int num : arr) {
        cout << num << " ";
    }

    cout << "\nTarget: " << target << endl;
    cout << "Number of occurrences: " << occurrences << endl;

    return 0;
}