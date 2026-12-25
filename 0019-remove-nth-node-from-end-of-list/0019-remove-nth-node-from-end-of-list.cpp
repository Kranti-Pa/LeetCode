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
        int cnt=0;
        ListNode* temp=head;
        while(temp!=NULL){
            cnt++;
            temp=temp->next;
        }
        return cnt;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
//Optimal Approach - (TortoiseHare Method) -- Time=O(N) and Space=O(1)
    ListNode* dummyNode=new ListNode(-1,head);
    ListNode* fast=dummyNode,*slow=dummyNode;
    //Move fast pointer n+1 steps ahead
    for(int i=0;i<=n;i++)
       fast=fast->next;
    while(fast!=NULL){
        fast=fast->next;
        slow=slow->next;
    }
    ListNode* x=slow->next;
    slow->next=slow->next->next;
    delete(x);
    ListNode* newHead=dummyNode->next;
    delete(dummyNode);
    return newHead;
//Brute-Force Approach -- 
        //T.C.: O(2N) — one traversal to calculate length, another to delete.
        // S.C.: O(1).
    // int len = lenOfLL(head);
    // int k = len - n;

    // if(k == 0) {
    //     ListNode* x = head;
    //     head = head->next;
    //     delete x;
    //     return head;
    // }

    // ListNode* temp = head;
    // int cnt = 0;

    // while(temp != NULL) {
    //     cnt++;

    //     if(cnt == k)
    //         break;

    //     temp = temp->next;
    // }

    // ListNode* x = temp->next;
    // temp->next = temp->next->next;
    // delete x;

    // return head;
}
};