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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==NULL) return head;
        int n=0;
        ListNode*curr=head;
        ListNode*Last=NULL;
        while(curr!=NULL){
            n++;
            Last=curr;
            curr=curr->next;
        }
        k=k%n;
        int count =1;
        ListNode*present=head;
        if(k==0) return head;
        while(count!=n-k){
            count++;
            present=present->next;
        }
        Last->next=head;
        ListNode*res;
        res=present->next;
        present->next=NULL;
        return res;
        
        
    }
};