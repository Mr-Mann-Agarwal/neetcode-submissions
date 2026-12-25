/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    bool hasCycle(ListNode* head) {
        //using slow and fast pointer
        //making it 2 times faster
        if (head==nullptr)return false;
        ListNode*slow=head;
        ListNode*fast=head->next;
        while(slow!=fast)
        {
            if(slow==nullptr||slow->next==nullptr)return false;
            else slow=slow->next;
            if(fast==nullptr||fast->next==nullptr)return false;
            else fast=fast->next->next;
        }

        if (slow==fast&&slow!=nullptr)return true;
        else return false;
    }
};
