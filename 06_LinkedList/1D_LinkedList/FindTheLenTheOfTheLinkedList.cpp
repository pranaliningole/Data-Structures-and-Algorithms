#include <bits/stdc++.h>
using namespace std;

// Definition of singly linked list
class ListNode {
public:
    int data;
    ListNode* next;

    ListNode() : data(0), next(nullptr) {}

    ListNode(int x) : data(x), next(nullptr) {}

    ListNode(int x, ListNode* next) : data(x), next(next) {}
};

class Solution {
public:
    int getLength(ListNode* head) {
        if (head == nullptr) {
            return 0;
        }

        int cnt = 0;

        while (head != nullptr) {
            cnt++;
            head = head->next;
        }

        return cnt;
    }
};

// Function to insert a node at the end
void insertAtTail(ListNode*& head, int val) {
    if (head == nullptr) {
        head = new ListNode(val);
        return;
    }

    ListNode* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = new ListNode(val);
}

// Function to print the linked list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Solution obj;

    ListNode* head = nullptr;

    insertAtTail(head, 10);
    insertAtTail(head, 20);
    insertAtTail(head, 30);
    insertAtTail(head, 40);

    cout << "Linked List: ";
    printList(head);

    cout << "Length of Linked List: " << obj.getLength(head) << endl;

    return 0;
}