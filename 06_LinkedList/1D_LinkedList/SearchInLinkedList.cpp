#include <bits/stdc++.h>
using namespace std;

// Definition of ListNode
class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int value) : val(value), next(nullptr) {}

    ~ListNode() {
        delete next;
    }
};

class Solution {
public:
    bool searchKey(ListNode* head, int key) {
        if (head == nullptr) {
            return false;
        }

        while (head != nullptr) {
            if (head->val == key) {
                return true;
            }
            head = head->next;
        }

        return false;
    }
};

// Function to insert at the end
void insertAtTail(ListNode*& head, int value) {
    if (head == nullptr) {
        head = new ListNode(value);
        return;
    }

    ListNode* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = new ListNode(value);
}

// Function to print the list
void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " -> ";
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

    int key = 30;

    if (obj.searchKey(head, key))
        cout << key << " is present in the linked list." << endl;
    else
        cout << key << " is not present in the linked list." << endl;

    delete head; // Frees the entire list because of the recursive destructor

    return 0;
}