#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> nextLargerElement(vector<int> arr) {
        stack<int> st;
        int n = arr.size();
        vector<int> result(n);

        for(int i = n - 1; i >= 0; i--) {

            while(!st.empty() && st.top() <= arr[i]) {
                st.pop();
            }

            if(st.empty()) {
                result[i] = -1;
            }
            else {
                result[i] = st.top();
            }

            st.push(arr[i]);
        }

        return result;
    }
};

int main() {
    Solution obj;

    int n;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans = obj.nextLargerElement(arr);

    cout << "Next Greater Elements: ";
    for(int x : ans) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}