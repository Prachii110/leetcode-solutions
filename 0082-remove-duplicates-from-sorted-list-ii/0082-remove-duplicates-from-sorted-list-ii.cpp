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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode *ptr1=head;
        ListNode dummy(0);
        dummy.next = head;
        ListNode *ptr2 = &dummy;

        if(head==NULL)
        return nullptr;

        //traversing the list
        while(ptr1 && ptr1->next)
        {
            if(ptr1->val == ptr1->next->val)
            {
                ListNode *p=ptr1->next;
                while(p && p->val == ptr1->val)
                {
                    p=p->next;
                }

                ptr2->next=p;
                ptr1=p;
            }
            else
            {
                ptr2=ptr1;
                ptr1=ptr1->next;
            }
            
        }

        return dummy.next;
    }
};