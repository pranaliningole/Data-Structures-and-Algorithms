#include <bits/stdc++.h>
using namespace std;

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
    ListNode* addTwoNumbers(ListNode* &linkedList1, ListNode* &linkedList2) {
        ListNode* dummyHead = new ListNode(-1);
        ListNode* current = dummyHead;
        ListNode* temp1 = linkedList1;
        ListNode* temp2 = linkedList2;
        int carry = 0;

        while (temp1 != nullptr || temp2 != nullptr) {
            int sum = carry;

            if (temp1) sum += temp1->data;
            if (temp2) sum += temp2->data;

            ListNode* newNode = new ListNode(sum % 10);
            carry = sum / 10;

            current->next = newNode;
            current = current->next;

            if (temp1) temp1 = temp1->next;
            if (temp2) temp2 = temp2->next;
        }

        if (carry) {
            current->next = new ListNode(carry);
        }

        return dummyHead->next;
    }
};

ListNode* createList(const vector<int>& arr) {
    ListNode* head = nullptr;
    ListNode* tail = nullptr;

    for (int x : arr) {
        ListNode* node = new ListNode(x);
        if (!head) {
            head = tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
    }

    return head;
}

void printList(ListNode* head) {
    while (head) {
        cout << head->data;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    vector<int> num1 = {2, 4, 3};
    vector<int> num2 = {5, 6, 4};

    ListNode* l1 = createList(num1);
    ListNode* l2 = createList(num2);

    Solution obj;
    ListNode* result = obj.addTwoNumbers(l1, l2);

    cout << "Result: ";
    printList(result);

    return 0;
}