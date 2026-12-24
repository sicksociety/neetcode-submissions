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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode * curr=head;
        ListNode* leftn=head;
        int counter = 1 ;
        //first pass to make the curr in first postion (left )
        while (curr){
            if (counter == left){
                break;
            }
            else {
                leftn = curr;
                curr=curr->next;
                counter++;
            }
        }
        ListNode * start = curr;
        ListNode * before = leftn;
        leftn=curr;
        curr=curr->next;
        counter ++ ;
        //reversing 
        while (curr && counter <= right){
            ListNode*n = curr->next;
            curr->next=leftn;
            leftn=curr;
            curr=n;
            counter++;
        }
        if (left ==1) {
            head=leftn;
        }
        else {
            before->next = leftn;  
        }
        start->next=curr;
        return head;
        
    }
};