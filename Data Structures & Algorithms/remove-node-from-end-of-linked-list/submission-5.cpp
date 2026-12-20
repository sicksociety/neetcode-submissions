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
        
        ListNode* curr = head;
        int size=0;
        while (curr){
            size++;
            curr=curr->next;
        }
        int r=size-n;  
        if (r==0) return head->next;
        int counter= 1;
        curr=head;
        while (curr && r!=counter){
            counter ++;
            curr=curr->next;
        }
        if (curr->next->next==nullptr){
            curr->next=nullptr;
        }
        else{
            curr->next=curr->next->next;
        }
        return head;

    }
};
