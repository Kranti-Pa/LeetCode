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
    ListNode* findMiddle(ListNode* head){
        ListNode* slow=head,*fast=head->next;//Taking fast 1 step ahead to give m1 instead of m2 in case of even len list, for merge sort
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }

    ListNode* merge2LL(ListNode* list1,ListNode* list2){
        ListNode* t1=list1,*t2=list2,*dummyHead=new ListNode(-1);
        ListNode* temp=dummyHead;
        while(t1 && t2){
            if(t1->val<=t2->val){
                temp->next=t1;
                t1=t1->next;
            }
            else{
                temp->next=t2;
                t2=t2->next;
            }
            temp=temp->next;
        }
        if(t1) temp->next=t1;
        if(t2) temp->next=t2;

        ListNode* newHead=dummyHead->next;
        delete(dummyHead);
        return newHead;
    }

    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL) return head;
        ListNode* mid=findMiddle(head);//O(N/2)
        ListNode* leftHead=head,*rightHead=mid->next;
        mid->next=NULL;
        //Partition creates Recursive Stack Space=O(logN)
        leftHead=sortList(leftHead);
        rightHead=sortList(rightHead);
        return merge2LL(leftHead,rightHead);//O(N1+N2)=O(N)
    }//Overall T.C=Depth x T.C in each call=logN x (N+N/2)=3/2 NlogN= NlogN
};