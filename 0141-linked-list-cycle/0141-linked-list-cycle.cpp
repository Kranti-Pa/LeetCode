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
    bool hasCycle(ListNode *head) {
        //Tortoise & Hare Method -- T.C=O(N) S.C=O(1)
        ListNode* slow=head,*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast) return true;
        }
        return false;

        //Hashing Approach -- TC=O(n)/O(nlogn) S.C=O(n)
        // unordered_map<ListNode*,int> mpp;
        // ListNode* temp=head;
        // while(temp){//O(N)
        //     mpp[temp]++;//O(1) for unordered_map ,O(logn) for ordered map
        //     if(mpp[temp]>1)return true;
        //     temp=temp->next;
        // }
        // return false;
    }
};