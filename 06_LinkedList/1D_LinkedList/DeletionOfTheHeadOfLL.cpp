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
    ListNode* deleteHead(ListNode*& head) {
        if (head == nullptr) {
            return nullptr;
        }

        ListNode* temp = head;
        head = head->next;
        delete temp;

        return head;
    }
};

// Insert node at the end (for testing)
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

// Print linked list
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

    cout << "Original List: ";
    printList(head);

    head = obj.deleteHead(head);

    cout << "After Deleting Head: ";
    printList(head);

    return 0;
}