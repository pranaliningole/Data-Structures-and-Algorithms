#include <bits/stdc++.h>
using namespace std;

/*
Definition of doubly linked list
*/
struct ListNode {
    int val;
    ListNode* next;
    ListNode* prev;

    ListNode() {
        val = 0;
        next = nullptr;
        prev = nullptr;
    }

    ListNode(int data1) {
        val = data1;
        next = nullptr;
        prev = nullptr;
    }

    ListNode(int data1, ListNode* next1, ListNode* prev1) {
        val = data1;
        next = next1;
        prev = prev1;
    }
};

class Solution {
public:
    ListNode* deleteAllOccurrences(ListNode* head, int target) {
        if (head == nullptr) {
            return nullptr;
        }

        ListNode* temp = head;

        while (temp != nullptr) {
            if (temp->val == target) {
                if (temp == head) {
                    head = temp->next;
                }

                ListNode* nextNode = temp->next;
                ListNode* prevNode = temp->prev;

                if (nextNode != nullptr) {
                    nextNode->prev = prevNode;
                }

                if (prevNode != nullptr) {
                    prevNode->next = nextNode;
                }

                delete temp;
                temp = nextNode;
            } else {
                temp = temp->next;
            }
        }

        return head;
    }
};

void insertAtEnd(ListNode*& head, int val) {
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

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

void deleteList(ListNode* head) {
    while (head != nullptr) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}

int main() {
    ListNode* head = nullptr;

    vector<int> values = {1, 2, 3, 2, 4, 2, 5};

    for (int x : values) {
        insertAtEnd(head, x);
    }

    cout << "Original List: ";
    printList(head);

    Solution obj;
    head = obj.deleteAllOccurrences(head, 2);

    cout << "After Deleting 2: ";
    printList(head);

    deleteList(head);

    return 0;
}