/*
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
    ListNode* reverseList(ListNode* head) {
        ListNode*l=nullptr;
        ListNode*r=head;

        while(r!=nullptr)
        {

            ListNode*current=r->next;
            r->next=l;
            l=r;
            r=current;



        }

        return l;
        
    }
};
