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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1==NULL) return list2;
        if(list2==NULL) return list1;
        if(list1==NULL && list2==NULL) return NULL;
        ListNode* dummyHead=new ListNode(-1);
        ListNode* t1=list1,*t2=list2;
        if(t1->val>t2->val){
            dummyHead->next=t2;
            t2=t2->next;
        }
        else{
            dummyHead->next=t1;
            t1=t1->next;
        }
        ListNode* t3=dummyHead->next;
        while(t1 && t2){
            if(t1->val>t2->val){
                t3->next=t2;
                t2=t2->next;
            }
            else{
                t3->next=t1;
                t1=t1->next;
            }
            t3=t3->next;
        }

        while(t1){
            t3->next=t1;
            t1=t1->next;
            t3=t3->next;
        }

        while(t2){
            t3->next=t2;
            t2=t2->next;
            t3=t3->next;
        }
        ListNode* newHead=dummyHead->next;
        delete(dummyHead);
        return newHead;
        
    }
};