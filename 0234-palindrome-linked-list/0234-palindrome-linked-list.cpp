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
    ListNode* reverseList(ListNode* head){
        ListNode* prev=NULL;
        ListNode* temp=head,*front=head;
        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        //Brute-force will use stack space
        //Optimal ---T.C=O(2N)  Space=O(1)
        if(head==NULL || head->next==NULL) return head;
        ListNode* slow=head,*fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;//Stops at mid so, O(N/2)
            fast=fast->next->next;
        }
        ListNode* newHead=reverseList(slow->next);//O(N/2)
        ListNode* first=head,*second=newHead;
        while(second!=NULL){//O(N/2)
            if(first->val!=second->val){
                reverseList(newHead);//O(N/2)
                return false;
            }
            first=first->next;
            second=second->next;
        }
        reverseList(newHead);
        return true;

        
    }
};