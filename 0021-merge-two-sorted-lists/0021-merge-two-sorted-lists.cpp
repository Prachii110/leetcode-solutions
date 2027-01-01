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
        // creating a dummy node
        ListNode dummy;
        ListNode *tail=&dummy;
        dummy.next=NULL;
        ListNode *ptr1=list1,*ptr2=list2;

        while(ptr1 && ptr2)
        {
            if(ptr1->val >ptr2->val)
            {
                tail->next=ptr2;
                ptr2=ptr2->next;
            }
            else
            {
                tail->next=ptr1;
                ptr1=ptr1->next;
            }

            tail=tail->next;
        }       

        while(ptr1)
        {
            tail->next=ptr1;
            ptr1=ptr1->next;
            tail=tail->next;
        }

        while(ptr2)
        {
            tail->next=ptr2;
            ptr2=ptr2->next;
            tail=tail->next;
        }

        return dummy.next;
    }
};