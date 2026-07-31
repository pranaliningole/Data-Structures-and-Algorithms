#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* prev;
    ListNode* next;

    ListNode(int val) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

class Solution {
public:
    ListNode* reverseDLL(ListNode* head) {
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode* prev = nullptr;
        ListNode* current = head;

        while (current != nullptr) {
            prev = current->prev;
            current->prev = current->next;
            current->next = prev;
            current = current->prev;
        }

        return prev->prev;
    }
};

void printDLL(ListNode* head) {
    while (head != nullptr) {
        cout << head->data;
        if (head->next)
            cout << " <-> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->prev = head;

    head->next->next = new ListNode(3);
    head->next->next->prev = head->next;

    head->next->next->next = new ListNode(4);
    head->next->next->next->prev = head->next->next;

    cout << "Original DLL: ";
    printDLL(head);

    Solution obj;
    head = obj.reverseDLL(head);

    cout << "Reversed DLL: ";
    printDLL(head);

    return 0;
}