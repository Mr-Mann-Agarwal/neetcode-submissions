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
    void reorderList(ListNode* head) {
        // bruteforce 2
        ListNode*ptr=head;
        vector<ListNode*>arr;
        while(ptr!=nullptr)
        {
            arr.push_back(ptr);
            ptr=ptr->next;

        }
        //arr is now the whole linked list

        int l=0;
        int r=arr.size()-1;
        ListNode dummy(0);
        ListNode*tail=&dummy;

        while(l<=r)
        {
            tail->next=arr[l];
            l++;
            tail=tail->next;
            tail->next=arr[r];
            r--;
            tail=tail->next;

        }
        tail->next=nullptr;

        head=dummy.next;
    



    }
};
