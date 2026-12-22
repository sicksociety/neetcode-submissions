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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        // first pass 
        ListNode* head=new ListNode(0,nullptr);
        ListNode* curr1=l1;
        ListNode* curr2=l2;
        ListNode* curr3=head;
        vector<int> store(102) ;   
        int index=1;
        while (curr1 && curr2){
            curr3->next=new ListNode(0,nullptr);
            curr3=curr3->next;

            int x= curr1->val + curr2->val;
            if (x >= 10){
                curr3->val=x- 10;
                store[index]=1;
            }
            else{
                curr3->val=x;
            }
            index++;
            curr1=curr1->next;
            curr2=curr2->next;
        }
        while (curr1){
            ListNode* n = new ListNode(0,nullptr);
            n->val=curr1->val;
            curr3->next=n;
            curr3=curr3->next;
            curr1=curr1->next;
        }
        while (curr2){
            ListNode *n = new ListNode(0,nullptr);
            n->val=curr2->val;
            curr3->next=n;
            curr3=curr3->next;
            curr2=curr2->next;
        }
        //second pass
        ListNode* curr=head->next;   
        int i =0;
        while (curr){
            int x =curr->val+store[i];
            if (x >=10 ){
                store[i+1]+=1;
                curr->val=x-10;
            }
            else{
                curr->val=x;
            }
            if (curr->next==nullptr && store[i+1]>0){
                curr->next=new ListNode(0,nullptr);
            }
            curr=curr->next;
            i++;
        }
        return head->next;  
    }
};