/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:

    // basically we just have to make a copy of the linked list , bbut the memory location of the nodes should be changes , that means a new list should be prepared with the same data and values of the old linked list
    Node* copyRandomList(Node* head) {
        
        if(head==NULL)
        return NULL;

        // for storing the old node that maps to the new node
        unordered_map <Node* , Node*> mp;

        Node* curr=head;

        //node with new values
        while(curr)
        {
            mp[curr]=new Node(curr->val);    // allocating memory to the new node with the same value
            curr=curr->next;
        }

        curr=head;

        // placing the random and the next pointers 
        while(curr)
        {
            mp[curr]->next=mp[curr->next];
            mp[curr]->random=mp[curr->random];

            curr=curr->next;
        }

        return mp[head];
    }
};