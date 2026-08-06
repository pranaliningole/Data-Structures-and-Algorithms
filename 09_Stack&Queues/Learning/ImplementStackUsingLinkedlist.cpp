#include <bits/stdc++.h>
using namespace std;

struct Node {
    int val;
    Node* next;

    Node(int d) {
        val = d;
        next = nullptr;
    }
};

class LinkedListStack {
private:
    Node* head;
    int size;

public:
    LinkedListStack() {
        head = nullptr;
        size = 0;
    }

    void push(int x) {
        Node* newNode = new Node(x);
        newNode->next = head;
        head = newNode;
        size++;
    }

    int pop() {
        if (head == nullptr)
            return -1;

        int value = head->val;
        Node* temp = head;
        head = head->next;
        delete temp;
        size--;

        return value;
    }

    int top() {
        if (head == nullptr)
            return -1;

        return head->val;
    }

    bool isEmpty() {
        return size == 0;
    }
};

int main() {
    LinkedListStack st;

    cout << "Is Stack Empty? " << (st.isEmpty() ? "Yes" : "No") << endl;

    st.push(10);
    st.push(20);
    st.push(30);

    cout << "Top Element: " << st.top() << endl;

    cout << "Popped: " << st.pop() << endl;
    cout << "Top Element: " << st.top() << endl;

    st.push(40);
    cout << "Top Element after pushing 40: " << st.top() << endl;

    while (!st.isEmpty()) {
        cout << "Popped: " << st.pop() << endl;
    }

    cout << "Is Stack Empty? " << (st.isEmpty() ? "Yes" : "No") << endl;

    // Underflow cases
    cout << "Pop on Empty Stack: " << st.pop() << endl;
    cout << "Top on Empty Stack: " << st.top() << endl;

    return 0;
}