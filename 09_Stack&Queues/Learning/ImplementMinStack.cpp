#include <bits/stdc++.h>
using namespace std;

class MinStack {
private:
    stack<int> st;
    int mini;

public:
    MinStack() {}

    void push(int value) {
        if(st.empty()) {
            mini = value;
            st.push(value);
        }
        else if(value > mini) {
            st.push(value);
        }
        else {
            st.push(2 * value - mini);
            mini = value;
        }
    }

    void pop() {
        if(st.empty()) return;

        int x = st.top();
        st.pop();

        if(x < mini) {
            mini = 2 * mini - x;
        }
    }

    int top() {
        if(st.empty()) return -1;

        int x = st.top();

        if(x > mini)
            return x;

        return mini;
    }

    int getMin() {
        return mini;
    }
};

int main() {
    MinStack ms;

    ms.push(5);
    ms.push(2);
    ms.push(8);
    ms.push(1);

    cout << "Top: " << ms.top() << endl;
    cout << "Minimum: " << ms.getMin() << endl;

    ms.pop();
    cout << "After pop:" << endl;
    cout << "Top: " << ms.top() << endl;
    cout << "Minimum: " << ms.getMin() << endl;

    ms.pop();
    cout << "After another pop:" << endl;
    cout << "Top: " << ms.top() << endl;
    cout << "Minimum: " << ms.getMin() << endl;

    return 0;
}