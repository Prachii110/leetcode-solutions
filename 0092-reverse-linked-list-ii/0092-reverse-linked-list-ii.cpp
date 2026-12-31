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

    ListNode* reverse(ListNode* head1)
    {
        ListNode *curr=head1,*prev=NULL,*next=NULL;

        while(curr)
        {
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }

        return prev;
    }
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode *ptr1=head,*ptr2=head , *next=NULL, *ptr=NULL,*prev=nullptr,*pt=head;

        for(int i=1;i<left;i++)
        {
            prev=ptr1;
            ptr1=ptr1->next;
        }

        for(int i=1;i<right;i++)
        {
            ptr2=ptr2->next;
        }

        next=ptr2->next;

        ptr2->next=NULL;   // detaching the list from the right distance

        ptr=reverse(ptr1);  // reversing the list from the left distance

        if(prev!=NULL)
        prev->next=ptr;  // connecting the reversed list to the previous list

        if(left==1)
        pt=ptr;

        while(pt->next)
        {
            pt=pt->next;
        }

        pt->next=next;  // connecting the reversed list with the end part of the og list

        if(left==1)
        return ptr;
        
        return head;
        
    }
};