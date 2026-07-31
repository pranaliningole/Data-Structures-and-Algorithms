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
    ListNode* insertAtHead(ListNode*& head, int X) {
        head = new ListNode(X, head);
        return head;
    }
};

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

    head = obj.insertAtHead(head, 30);
    head = obj.insertAtHead(head, 20);
    head = obj.insertAtHead(head, 10);

    cout << "Linked List: ";
    printList(head);

    return 0;
}