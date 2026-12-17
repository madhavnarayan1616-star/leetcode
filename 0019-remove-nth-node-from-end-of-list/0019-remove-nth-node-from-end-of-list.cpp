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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int count=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            curr=curr->next;
            count++;
        }
        ListNode* curr1=head;
        if(n==count)
        return head->next;
        int step=count-n-1;
        while(step--){
            curr1=curr1->next;
        }
        curr1->next=curr1->next->next;
        return head;
    }
};