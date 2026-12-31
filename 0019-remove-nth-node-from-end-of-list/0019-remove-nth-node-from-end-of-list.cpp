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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* ptr1=head;
        int length=0;

        while(ptr1)
        {
            length++;
            ptr1=ptr1->next;
        }

        ptr1=head;

        int k=length-n-1;
        if(k<0)
        return head->next;

        while(k--)
        {
            ptr1=ptr1->next;
        }

        ptr1->next=ptr1->next->next;

        return head;

    }
};