#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};

class Solution {
public:
    ListNode* mergeKSortedLists(vector<ListNode*> &heads) {
        vector<int> vec;

        for(auto head : heads) {
            while(head != nullptr) {
                vec.push_back(head->val);
                head = head->next;
            }
        }

        sort(vec.begin(), vec.end());

        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        for(auto it : vec) {
            temp->next = new ListNode(it);
            temp = temp->next;
        }

        return dummy->next;
    }
};