#include <bits/stdc++.h>
using namespace std;

class ArrayQueue {
private:
    int *Array;
    int currentSize, maxSize;
    int front, rear;

public:
    ArrayQueue(int size = 1000) {
        currentSize = 0;
        maxSize = size;
        front = -1;
        rear = -1;
        Array = new int[size];
    }

    void push(int x) {
        if (currentSize == maxSize) {
            cout << "Queue Overflow\n";
            return;
        }

        if (rear == -1) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % maxSize;
        }

        Array[rear] = x;
        currentSize++;
    }

    int pop() {
        if (currentSize == 0) {
            cout << "Queue Underflow\n";
            return -1;
        }

        int popped = Array[front];

        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % maxSize;
        }

        currentSize--;

        return popped;
    }

    int peek() {
        if (currentSize == 0) {
            return -1;
        }

        return Array[front];
    }

    bool isEmpty() {
        return currentSize == 0;
    }

    ~ArrayQueue() {
        delete[] Array;
    }
};

int main() {
    ArrayQueue q(5);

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
    q.push(60);

    cout << "\nQueue Elements: ";
    while (!q.isEmpty()) {
        cout << q.pop() << " ";
    }
    cout << endl;

    cout << "\nIs Queue Empty? "
         << (q.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}