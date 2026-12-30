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
    void insertCopyInBetn(Node* head){
        Node* temp=head;
        while(temp!=NULL){
            Node* copyNode=new Node(temp->val,temp->next);
            temp->next=copyNode;
            temp=temp->next->next;
        }
    }
    void connectRandomPointers(Node* head){
        Node* temp=head;
        while(temp!=NULL){
            Node* copyNode=temp->next;
            if(temp->random)
              copyNode->random=temp->random->next;
            else copyNode->random=NULL;
            temp=temp->next->next;
        }
    }
    Node* getDeepCopyList(Node* head){
        Node* dummyHead=new Node(-1);
        Node* res=dummyHead,*temp=head;
        while(temp!=NULL){
            Node* copyNode=temp->next;
            res->next=copyNode;
            temp->next=copyNode->next;
            copyNode->next=NULL;
            temp=temp->next;
            res=res->next;
        }
        Node* newHead=dummyHead->next;
        delete(dummyHead);
        return newHead;
    }
    Node* copyRandomList(Node* head) {
        //T.C=O(3N) S.C=O(1) No extra Space except the space required to return the ans;
        insertCopyInBetn(head);
        connectRandomPointers(head);
        return getDeepCopyList(head);

        //Brute-Force Approach--- T.C=O(2N)  S.C=O(N)+O(N) for creating & storing copyNodes
        // Node* temp=head;
        // unordered_map<Node*,Node*> mpp;//Hashmap takes O(1) in avg case 
        // while(temp){
        //     Node* newNode=new Node(temp->val);
        //     mpp[temp]=newNode;
        //     temp=temp->next;
        // }
        // temp=head;
        // while(temp){
        //     Node* copyNode=mpp[temp];
        //     copyNode->next=mpp[temp->next];
        //     copyNode->random=mpp[temp->random];
        //     temp=temp->next;
        // }
        // return mpp[head];
        
    }
};