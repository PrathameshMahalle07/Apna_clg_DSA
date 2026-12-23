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

        ListNode* Lista = headA;
        ListNode* Listb = headB;

        while (Lista != Listb) {

            if (Lista == NULL) {
                Lista = headB;
            }
            else {
                Lista = Lista->next;
            }

            if (Listb == NULL) {
                Listb = headA;
            }
            else {
                Listb = Listb->next;
            }
        }

        return Lista;
    }
};