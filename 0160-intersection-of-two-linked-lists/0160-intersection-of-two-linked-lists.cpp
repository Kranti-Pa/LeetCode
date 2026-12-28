/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        //Optimal Approach -- T.C=O(N1+N2) S.C=O(1)
        if(headA==NULL || headB==NULL) return NULL;
        ListNode* t1=headA,*t2=headB;
        while(t1!=t2){
            t1=t1->next;
            t2=t2->next;
            if(t1==t2) return t1;
            if(t1==NULL) t1=headB;
            if(t2==NULL) t2=headA;

        }
        return t1;

        //Hashing Approach --S.C=O(min(n1,n2)) T.C=O(N) or O(nlogn) depending on map type
        // unordered_map<ListNode*,int> mpp;
        // ListNode* temp=headA;
        // while(temp!=NULL){
        //     mpp[temp]=1;
        //     temp=temp->next;
        // }
        // temp=headB;
        // while(temp!=NULL){
        //     if(mpp.find(temp)!=mpp.end()) return temp;
        //     temp=temp->next;
        // }
        // return NULL;
        
    }
};