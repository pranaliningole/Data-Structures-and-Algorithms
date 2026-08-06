#include <bits/stdc++.h>
using namespace std;

class ArrayStack {
private:
    int *StackArray;
    int capacity;
    int topIndex;

public:
    ArrayStack(int size = 1000) {
        capacity = size;
        topIndex = -1;
        StackArray = new int[capacity];
    }

    ~ArrayStack() {
        delete[] StackArray;
    }

    void push(int x) {
        if (topIndex >= capacity - 1) {
            return;
        }
        StackArray[++topIndex] = x;
    }

    int pop() {
        if (topIndex == -1) {
            return -1;
        }
        return StackArray[topIndex--];
    }

    int top() {
        if (topIndex == -1) {
            return -1;
        }
        return StackArray[topIndex];
    }

    bool isEmpty() {
        return topIndex == -1;
    }
};

int main() {
    ArrayStack st(5);

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top Element: " << st.top() << endl;

    cout << "Popped Element: " << st.pop() << endl;

    cout << "Top Element: " << st.top() << endl;

    cout << "Is Stack Empty? " << (st.isEmpty() ? "Yes" : "No") << endl;

    st.pop();
    st.pop();

    cout << "Is Stack Empty? " << (st.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}