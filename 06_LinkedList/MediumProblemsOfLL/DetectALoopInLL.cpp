#include <bits/stdc++.h>
using namespace std;

// Definition of singly linked list
struct ListNode {
    int val;
    ListNode* next;

    ListNode() {
        val = 0;
        next = nullptr;
    }

    ListNode(int data1) {
        val = data1;
        next = nullptr;
    }

    ListNode(int data1, ListNode* next1) {
        val = data1;
        next = next1;
    }
};

class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* fast = head;
        ListNode* slow = head;

        while (fast != nullptr && fast->next != nullptr) {
            fast = fast->next->next;
            slow = slow->next;

            if (fast == slow) {
                return true;
            }
        }

        return false;
    }
};

// Function to create a linked list
ListNode* createList(const vector<int>& arr) {
    if (arr.empty()) return nullptr;

    ListNode* head = new ListNode(arr[0]);
    ListNode* temp = head;

    for (int i = 1; i < arr.size(); i++) {
        temp->next = new ListNode(arr[i]);
        temp = temp->next;
    }

    return head;
}

int main() {
    vector<int> arr = {1, 2, 3, 4, 5};

    // Create linked list
    ListNode* head = createList(arr);

    // Create a cycle:
    // 5 -> 3
    ListNode* temp = head;
    ListNode* third = nullptr;

    int count = 1;
    while (temp->next != nullptr) {
        if (count == 3)
            third = temp;
        temp = temp->next;
        count++;
    }

    temp->next = third;   // Uncomment/remove this line to create/remove the cycle

    Solution obj;

    if (obj.hasCycle(head))
        cout << "Cycle Detected" << endl;
    else
        cout << "No Cycle Detected" << endl;

    return 0;
}