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
    ListNode* reverseList(ListNode* head) {
        //Iterative Approach -- T.C=O(N) S.C=O(1) Better
        ListNode* prev=NULL;
        ListNode* temp=head,*front=head;
        while(temp!=NULL){
            front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;

        //Recursive Approach -- T.C=O(N) S.C=O(N)-- Stack Space
        // if(head==NULL || head->next==NULL) return head;//Base Case
        // ListNode* newHead=reverseList(head->next);
        // ListNode* front=head->next;
        // front->next=head;
        // head->next=NULL;
        // return newHead;
    }
};