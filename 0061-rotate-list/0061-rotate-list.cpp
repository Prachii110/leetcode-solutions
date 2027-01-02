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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode *p1=head,*prev=NULL,*h1=NULL;
        int length=0;
        
        //edge cases
        if(head==NULL)
        return NULL;

        //calculating the length of the list
        while(p1)
        {
            length++;
            p1=p1->next;
        }
        
        //edge case
        if(k==0 || k%length==0)
        return head;

        p1=head;
        k= k % length;   // if k > length
        int t=length-k;
        // moving the pointer , length-k times
        for(int i=0;i<t;i++)
        {
            prev=p1;
            p1=p1->next;
        }

        if(prev!=NULL)
        prev->next=NULL;  // end of the list
        h1=p1; // h1 is the new head of the list

        while(p1->next)
        p1=p1->next;

        //connecting the lists
        p1->next=head;

        return h1;

    }
};