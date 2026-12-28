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
    ListNode *detectCycle(ListNode *head) {
        //TortoiseHare Method T.C=O(n) S.C=O(1)
        /*
        Assume that the distance between the head of the linked list and the start node of the cycle is a , the distance between the cycle starting point to the meeting point where fast pointer touches the slow pointer is b . From the meeting point to the cycle staring point, the distance is c. The slow pointer traveled a + b distance and the fast pointer moved a + b + c + b length when they met each other. Since the fast pointer is two times faster than the slow pointer, the faster pointer traveled twice the distances the slow pointer traveled. Based on that, we get a = c .
        */
        ListNode* slow=head,*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                slow=head;
                while(slow!=fast){
                    slow=slow->next;
                    fast=fast->next;
                }
                return slow;
            }
        }
        return NULL;

        //Hashing Approach -- T.C=O(n) S.C=O(n)
        // unordered_map<ListNode*,int> mpp;
        // ListNode* temp=head;
        // while(temp){
        //     mpp[temp]++;
        //     if(mpp[temp]>1) return temp;
        //     temp=temp->next;
        // }
        // return temp;
        
    }
};