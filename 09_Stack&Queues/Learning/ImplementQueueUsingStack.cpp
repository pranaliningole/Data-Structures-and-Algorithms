#include <bits/stdc++.h>
using namespace std;

class StackQueue {
private:
    stack<int> input, output;

public:
    StackQueue() {
    }

    void push(int x) {
        input.push(x);
    }

    int pop() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }

        if (output.empty()) {
            return -1;
        }

        int x = output.top();
        output.pop();
        return x;
    }

    int peek() {
        if (output.empty()) {
            while (!input.empty()) {
                output.push(input.top());
                input.pop();
            }
        }

        if (output.empty()) {
            return -1;
        }

        return output.top();
    }

    bool isEmpty() {
        return input.empty() && output.empty();
    }
};

int main() {
    StackQueue q;

    cout << "Is Queue Empty? "
         << (q.isEmpty() ? "Yes" : "No") << endl;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front Element: " << q.peek() << endl;

    cout << "Popped: " << q.pop() << endl;
    cout << "Front Element: " << q.peek() << endl;

    q.push(40);
    q.push(50);

    cout << "\nQueue Elements: ";
    while (!q.isEmpty()) {
        cout << q.pop() << " ";
    }
    cout << endl;

    cout << "\nIs Queue Empty? "
         << (q.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}