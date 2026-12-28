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
    ListNode* removeElements(ListNode* head, int val) {
        if(head==NULL) return NULL;
        ListNode* dummyHead=new ListNode(-1,head);
        ListNode* temp=dummyHead;
        while(temp->next!=NULL){
            if(temp->next->val==val){
                ListNode* x=temp->next;
                temp->next=x->next;
                delete(x);
            }
            else temp=temp->next;//Move next only if there are no consecutie matches
        }
        ListNode* newHead=dummyHead->next;
        delete(dummyHead);
        return newHead;
    }
};