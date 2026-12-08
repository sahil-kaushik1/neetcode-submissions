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
        Node dummy(0);
                Node* original = head;

        Node* t=&dummy;
        unordered_map<Node*,Node*> mp;
        while(head){
            // head=head->next;
            Node* temp=new Node(head->val);
            t->next=temp;
            t=t->next;
            mp[head]=t;
            head=head->next;
        }
        Node* cur=&dummy;
        cur=cur->next;
        while(original) {
            mp[original]->random =
                original->random ? mp[original->random] : nullptr;

            original = original->next;
        }
        return dummy.next;
    }
};
