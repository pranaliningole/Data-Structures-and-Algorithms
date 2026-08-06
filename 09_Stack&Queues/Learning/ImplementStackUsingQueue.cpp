#include <bits/stdc++.h>
using namespace std;

class QueueStack {
private:
    queue<int> q;

public:
    QueueStack() {
    }

    void push(int x) {
        int s = q.size();
        q.push(x);

        for (int i = 0; i < s; i++) {
            q.push(q.front());
            q.pop();
        }
    }

    int pop() {
        if (q.empty())
            return -1;

        int x = q.front();
        q.pop();
        return x;
    }

    int top() {
        if (q.empty())
            return -1;

        return q.front();
    }

    bool isEmpty() {
        return q.empty();
    }
};

int main() {
    QueueStack st;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top Element: " << st.top() << endl;

    cout << "Popped: " << st.pop() << endl;

    cout << "Top Element: " << st.top() << endl;

    st.push(40);

    cout << "Stack Elements: ";
    while (!st.isEmpty()) {
        cout << st.pop() << " ";
    }
    cout << endl;

    return 0;
}