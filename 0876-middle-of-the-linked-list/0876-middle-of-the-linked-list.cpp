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
        ListNode* temp=head;
        int cnt=0;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        return cnt;
    }
    ListNode* middleNode(ListNode* head) {
        //Tortoise Hare Method ---  T.C=O(N/2)  S.C=O(1)
        ListNode* slow=head,*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
        //Naive Approach -- T.C=O(N+N/2) S.C=O(1)
        // int steps=(lenOfLL(head)/2);
        // ListNode* temp=head;
        // while(steps){
        //     temp=temp->next;
        //     steps--;
        // }
        // return temp;
        
    }
};