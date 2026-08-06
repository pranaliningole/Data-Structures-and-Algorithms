#include <bits/stdc++.h>
using namespace std;

struct Node{
    int val;
    Node* next;

    Node(int d){
        val = d;
        next = nullptr;
    }
};

class LinkedListQueue {
private:
    Node* start;
    Node* end;
    int size;

public:
    LinkedListQueue() {
        start = end = nullptr;
        size = 0;
    }

    void push(int x) {
        Node* element = new Node(x);

        if(start == nullptr){
            start = end = element;
        }
        else{
            end->next = element;
            end = element;
        }

        size++;
    }

    int pop() {
        if(start == nullptr){
            return -1;
        }

        int val = start->val;
        Node* temp = start;
        start = start->next;

        delete temp;
        size--;

        if(start == nullptr){
            end = nullptr;
        }

        return val;
    }

    int peek() {
        if(start == nullptr){
            return -1;
        }

        return start->val;
    }

    bool isEmpty() {
        return (size == 0);
    }
};

int main() {
    LinkedListQueue q;

    q.push(10);
    q.push(20);
    q.push(30);

    cout << "Front element: " << q.peek() << endl;

    cout << "Removed: " << q.pop() << endl;
    cout << "Front element: " << q.peek() << endl;

    q.push(40);

    cout << "Queue elements: ";
    while (!q.isEmpty()) {
        cout << q.pop() << " ";
    }
    cout << endl;

    cout << "Is queue empty? " << (q.isEmpty() ? "Yes" : "No") << endl;

    return 0;
}