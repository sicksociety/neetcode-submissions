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
    ListNode* bringblast (ListNode* head){
        ListNode* curr= head;
        while(curr->next->next){
            curr=curr->next;
        }
        return curr;
    }
    void reorderList(ListNode* head) {
        ListNode* step=head;
        while (step && step->next ){
            ListNode* blast= bringblast(step);
            ListNode* last= blast->next;
            blast->next=nullptr;
            last->next=step->next;
            step->next=last;
            step=step->next->next;
        }

        
    }
};
