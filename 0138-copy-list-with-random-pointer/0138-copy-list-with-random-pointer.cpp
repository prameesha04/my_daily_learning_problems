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
        if(head==NULL) return NULL;
        Node* temp=head;
        // unordered_map<Node*,Node*> mp;
        // while(temp!=NULL){
        //     Node* nn=new Node(temp->val);
        //     mp[temp]=nn;
        //     temp=temp->next;
        // }
        // temp=head;
        // while(temp!=NULL){
        //     mp[temp]->next=mp[temp->next];
        //     mp[temp]->random=mp[temp->random];
        //     temp=temp->next;
        // }
        // return mp[head];
        while(temp!=NULL){
            Node* nn=new Node(temp->val);
            Node* next=temp->next;
            temp->next=nn;
            nn->next=next;
            temp=next;
        }
        temp=head;
        while(temp!=NULL){
            if(temp->random!=NULL){
                temp->next->random=temp->random->next;
            }
            temp=temp->next->next;
        }
        
        Node* copy=head->next;
        temp=head;
        while(temp!=NULL){
            Node* n=temp->next;
            temp->next=n->next;
            if(temp->next != NULL) {
                n->next = temp->next->next;
            }
            else {
                n->next = NULL;
            }
            temp=temp->next;
        }
        return copy;
    }
};