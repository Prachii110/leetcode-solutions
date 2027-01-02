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
    ListNode* partition(ListNode* head, int x) {
        // creating 2 dummy nodes for smaler and the larger values
        ListNode dummy1(0);  // smaller values
        ListNode dummy2(0);  // >= values
        ListNode *t1 = &dummy1;
        ListNode *t2 = &dummy2;
        dummy1.next=NULL;
        dummy2.next=NULL;

        // pointer for traversing the list
        ListNode *ptr=head;

        while(ptr)
        {
            if(ptr->val < x)
            {
                t1->next=ptr;
                t1=t1->next;
                ptr=ptr->next;
                t1->next=NULL;
            }
            else
            {
                t2->next=ptr;
                t2=t2->next;
                ptr=ptr->next;
                t2->next=NULL;
            }

            
        }

        // connecting both the lists
        t1=&dummy1;

            while(t1->next)
            {
                t1=t1->next;
            }

            t1->next=dummy2.next;
        

        return dummy1.next;

    }
};