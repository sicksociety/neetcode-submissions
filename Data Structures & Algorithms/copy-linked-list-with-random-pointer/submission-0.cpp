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
    Node* copyRandomList(Node* head) {
        Node* newhead = nullptr;
        Node** tail = &newhead;
        unordered_map<Node*, Node*> l;   

        for (Node* curr = head; curr; curr = curr->next) {
            Node* n = new Node(curr->val);
            *tail = n;
            tail = &n->next;
            l[curr] = n;
        }

        for (Node* curr = head; curr; curr = curr->next) {
            l[curr]->random = l[curr->random];
        }

        return newhead;
    }
};