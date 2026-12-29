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
    ListNode* reverseLL(ListNode* head){
        ListNode* prev=NULL,*temp=head,*front=head;
        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
    ListNode* getKthNode(ListNode* head,int k){
        ListNode* temp=head;
        k--;
        while(temp!=NULL && k){
            temp=temp->next;
            k--;
        }
        return temp;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        /*
        getKthNode=O(K)
        reverseLL=O(K)  So, in total T.C=O(2N)  S.C=O(1)
        */
        ListNode* temp=head,*prevLast=NULL;
        while(temp!=NULL){
            ListNode* kthNode=getKthNode(temp,k);
            if(kthNode==NULL){
                if(prevLast) prevLast->next=temp;
                break;
            }
            ListNode* nextNode=kthNode->next;
            kthNode->next=NULL;
            reverseLL(temp);
            if(temp==head){
                head=kthNode;
            }
            else{

                prevLast->next=kthNode;
            }
            prevLast=temp;
            temp=nextNode;
        }
        return head;
        
    }
};