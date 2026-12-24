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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        // l1,l2,tail
        ListNode* l1 = list1;
        ListNode* l2 = list2;
        ListNode dummy(0);
        ListNode* tail = &dummy;


        while (l1 != nullptr && l2 != nullptr) {
            if (l1->val <= l2->val) {
                tail->next = l1;
                tail=l1;
                l1 = l1->next;
            }

            else {
                tail->next = l2;
                tail=l2;
                l2 = l2->next;
            }
        }

        if (l1 == nullptr) 
            {
                tail->next=l2;
                goto end;

            }

            if (l2 == nullptr) 
            {
                tail->next=l1;
                goto end;

            }


            end:
        
        return dummy.next;
    };

};
