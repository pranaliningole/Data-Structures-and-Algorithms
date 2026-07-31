#include <bits/stdc++.h>
using namespace std;

// Definition of doubly linked list
struct ListNode {
    int val;
    ListNode *next;
    ListNode *prev;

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

    ListNode(int data1, ListNode *next1, ListNode *prev1) {
        val = data1;
        next = next1;
        prev = prev1;
    }
};

class Solution {
public:
    ListNode* removeDuplicates(ListNode* head) {
        ListNode* temp = head;

        while (temp != nullptr && temp->next != nullptr) {
            ListNode* newNode = temp->next;

            if (newNode->val == temp->val) {
                ListNode* duplicate = newNode;
                temp->next = newNode->next;

                if (newNode->next != nullptr) {
                    newNode->next->prev = temp;
                }

                delete duplicate;
            }
            else {
                temp = temp->next;
            }
        }

        return head;
    }
};

// Create a doubly linked list
ListNode* createDLL(vector<int>& arr) {
    if (arr.empty())
        return nullptr;

    ListNode* head = new ListNode(arr[0]);
    ListNode* curr = head;

    for (int i = 1; i < arr.size(); i++) {
        ListNode* newNode = new ListNode(arr[i]);
        curr->next = newNode;
        newNode->prev = curr;
        curr = newNode;
    }

    return head;
}

// Print the doubly linked list
void printDLL(ListNode* head) {
    while (head != nullptr) {
        cout << head->val;
        if (head->next != nullptr)
            cout << " <-> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    vector<int> arr = {1, 1, 1, 2, 3, 3, 4, 4, 5};

    ListNode* head = createDLL(arr);

    cout << "Original List:\n";
    printDLL(head);

    Solution obj;
    head = obj.removeDuplicates(head);

    cout << "\nAfter Removing Duplicates:\n";
    printDLL(head);

    return 0;
}