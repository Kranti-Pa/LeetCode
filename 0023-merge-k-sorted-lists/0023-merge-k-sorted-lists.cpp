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
    /*No. of Lists=K
    Size of Each List=M;
    Total Nodes across All Lists=N=KxM
    */
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>>,
        greater<pair<int,ListNode*>>> pq;

        //Below loop takes- O(klogk)
        for(int i=0;i<lists.size();i++)//Iterating k Nodes
           if(lists[i])// If that list exists
             pq.push({lists[i]->val,lists[i]});//Push opr-O(logk)

        ListNode* dummyHead=new ListNode(-1);
        ListNode* temp=dummyHead;

//pq stores at least 1 active node from each of the k lists--- S.C=O(K)
//Following loop processes all M nodes of each list, therefore---O(KMx2logk)=O(NlogK)
        while(!pq.empty()){
            auto it=pq.top();//Gives the min pair--O(1)
            pq.pop();//Pop opr-- O(logk)
            if(it.second->next) pq.push({it.second->next->val,it.second->next});//O(logk)
            temp->next=it.second;
            temp=temp->next;
        }
        ListNode* newHead=dummyHead->next;
        delete(dummyHead);
        return newHead;       
    } //Overall S.C=O(K)  T.C=O(KlogK)+O(NlogK)=NlogK approx as(K<=N)
};