#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int FindNeededDay(vector<int>& weights, int capacity) {
        int day = 1;
        int loaded = 0;

        for (int weight : weights) {
            if (loaded + weight > capacity) {
                day++;
                loaded = weight;
            } else {
                loaded += weight;
            }
        }

        return day;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());

        int high = 0;
        for (int weight : weights) {
            high += weight;
        }

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int needed = FindNeededDay(weights, mid);

            if (needed <= days) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};

int main() {
    Solution obj;

    vector<int> weights = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int days = 5;

    cout << "Minimum Capacity: "
         << obj.shipWithinDays(weights, days) << endl;

    return 0;
}