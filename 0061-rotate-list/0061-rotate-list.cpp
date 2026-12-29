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
    ListNode* findNthNode(ListNode* head,int n){
        n--;
        ListNode* temp=head;
        while(n){
            temp=temp->next;
            n--;
        }
        return temp;
    }
    ListNode* rotateRight(ListNode* head, int k) {
        //Overall -- T.C=O(2N)  S.C=O(1)
        if(head==NULL || head->next==NULL) return head;
        ListNode* tail=head;
        int len=1;
        while(tail->next!=NULL){//O(N)
            tail=tail->next;
            len++;
        }
        if(k%len==0) return head;//No change in configuration
        k%=len;
        tail->next=head;
        ListNode* nthNode=findNthNode(head,len-k);//O(N) at Worst Case
        head=nthNode->next;
        nthNode->next=NULL;
        return head; 
    }
};