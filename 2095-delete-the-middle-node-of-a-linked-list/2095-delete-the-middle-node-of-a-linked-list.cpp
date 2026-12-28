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
    int lenOfLL(ListNode* head){
        int len=0;
        ListNode* temp=head;
        while(temp){
            len++;
            temp=temp->next;
        }
        return len;
    }
    ListNode* deleteMiddle(ListNode* head) {
        //Tortoise Hare Method -- T.C=O(N/2) S.C=O(1)
        if(head==NULL || head->next==NULL) return NULL;
        ListNode* slow=head,*fast=head,*prev=NULL;
        //We can just skip first step of slow instead of using prev;
        //slow=head; fast=fast->next->next; & then run the while loop
        while(fast!=NULL && fast->next!=NULL){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        prev->next=slow->next;
        delete(slow);
        return head;

        //Brute Force -- T.C=O(2N)
        // int steps=lenOfLL(head)/2-1;
        // ListNode* temp=head;
        // while(steps){
        //     temp=temp->next;
        //     steps--;
        // }
        // ListNode* mid=temp->next;
        // temp->next=temp->next->next;
        // delete(mid);
        // return head;      
    }
};