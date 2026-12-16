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
    ListNode* oddEvenList(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }

        ListNode* temp = head;

        ListNode* oddhead = new ListNode(0);
        ListNode* evenhead = new ListNode(0);

        ListNode* oddlist = oddhead;
        ListNode* evenlist = evenhead;

        int pos = 1;

        while(temp != NULL){
            ListNode* nextNode = temp->next;

            if(pos % 2 == 1){
                oddlist->next = temp;
                oddlist = oddlist->next;
            }
            else{
                evenlist->next = temp;
                evenlist = evenlist->next;
            }

            temp = nextNode;
            pos++;
        }

        evenlist->next = NULL;
        oddlist->next = evenhead->next;

        return oddhead->next;
    }
};