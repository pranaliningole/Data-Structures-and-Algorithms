#include <bits/stdc++.h>
using namespace std;

// Definition of doubly linked list
class ListNode {
public:
    int data;
    ListNode* prev;
    ListNode* next;

    ListNode() : data(0), prev(nullptr), next(nullptr) {}

    ListNode(int x) : data(x), prev(nullptr), next(nullptr) {}

    ListNode(int x, ListNode* prev, ListNode* next)
        : data(x), prev(prev), next(next) {}
};

class Solution {
public:
    ListNode* insertBeforeHead(ListNode* head, int X) {
        ListNode* newNode = new ListNode(X, nullptr, head);

        if (head != nullptr) {
            head->prev = newNode;
        }

        return newNode;
    }
};

// Insert node at the end (for testing)
void insertAtTail(ListNode*& head, int val) {
    ListNode* newNode = new ListNode(val);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    ListNode* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

// Print the doubly linked list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->data << " <-> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Solution obj;

    ListNode* head = nullptr;

    insertAtTail(head, 20);
    insertAtTail(head, 30);
    insertAtTail(head, 40);

    cout << "Original List: ";
    printList(head);

    head = obj.insertBeforeHead(head, 10);

    cout << "After Inserting Before Head: ";
    printList(head);

    return 0;
}