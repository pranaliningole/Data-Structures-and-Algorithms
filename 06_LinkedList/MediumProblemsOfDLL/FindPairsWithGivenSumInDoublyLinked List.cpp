#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int val;
    ListNode* next;
    ListNode* prev;

    ListNode(int value) : val(value), next(nullptr), prev(nullptr) {}

    ~ListNode() {
        delete next;
    }
};

class Solution {
public:
    ListNode* findTail(ListNode* head) {
        ListNode* tail = head;
        while (tail->next != nullptr) {
            tail = tail->next;
        }
        return tail;
    }

    vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
        vector<vector<int>> ans;

        if (head == nullptr) {
            return ans;
        }

        ListNode* left = head;
        ListNode* right = findTail(head);

        while (left != right && left->prev != right) {
            int sum = left->val + right->val;

            if (sum == target) {
                ans.push_back({left->val, right->val});
                left = left->next;
                right = right->prev;
            }
            else if (sum < target) {
                left = left->next;
            }
            else {
                right = right->prev;
            }
        }

        return ans;
    }
};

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

void printList(ListNode* head) {
    while (head != nullptr) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    ListNode* head = nullptr;

    vector<int> values = {1, 2, 3, 4, 5, 6, 7};

    for (int x : values) {
        insertAtTail(head, x);
    }

    cout << "Doubly Linked List: ";
    printList(head);

    int target = 8;

    Solution obj;
    vector<vector<int>> ans = obj.findPairsWithGivenSum(head, target);

    cout << "Pairs with sum " << target << ":\n";

    if (ans.empty()) {
        cout << "No pairs found.\n";
    } else {
        for (auto &p : ans) {
            cout << "(" << p[0] << ", " << p[1] << ")\n";
        }
    }

    delete head;

    return 0;
}