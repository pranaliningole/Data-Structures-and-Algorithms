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
    int FindLenth(ListNode* slow, ListNode* fast) {
        int cnt = 1;
        fast = fast->next;

        while (fast != slow) {
            cnt++;
            fast = fast->next;
        }

        return cnt;
    }

    int findLengthOfLoop(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                return FindLenth(slow, fast);
            }
        }

        return 0;
    }
};

// Create linked list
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

    // Create a cycle: 5 -> 3
    ListNode* temp = head;
    ListNode* third = nullptr;

    int count = 1;
    while (temp->next != nullptr) {
        if (count == 3)
            third = temp;

        temp = temp->next;
        count++;
    }

    temp->next = third;

    Solution obj;

    int length = obj.findLengthOfLoop(head);

    if (length > 0)
        cout << "Length of Loop: " << length << endl;
    else
        cout << "No Loop Found" << endl;

    return 0;
}