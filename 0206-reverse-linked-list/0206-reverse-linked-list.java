/**
 * Definition for singly-linked list.
 * public class ListNode {
 *     int val;
 *     ListNode next;
 *     ListNode() {}
 *     ListNode(int val) { this.val = val; }
 *     ListNode(int val, ListNode next) { this.val = val; this.next = next; }
 * }
 */
class Solution {
    public ListNode reverseList(ListNode head) {
        //Iterative Approach -- T.C=O(N) S.C=O(1) Better
        ListNode prev=null;
        ListNode temp=head,front=head;
        while(temp!=null){
            front=temp.next;
            temp.next=prev;
            prev=temp;
            temp=front;
        }
        return prev;

        //Recursive Approach -- T.C=O(N) S.C=O(N)-- Stack Space
        // if(head==NULL || head.next==NULL) return head;//Base Case
        // ListNode newHead=reverseList(head.next);
        // ListNode front=head.next;
        // front.next=head;
        // head.next=NULL;
        // return newHead;
        
    }
}