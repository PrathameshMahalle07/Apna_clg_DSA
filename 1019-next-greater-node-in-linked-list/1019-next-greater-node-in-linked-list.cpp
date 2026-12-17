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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        if(head== NULL){
            return {0};
            
        }
        int n=0 ;
        ListNode*tail =head;
        while(tail!=NULL){
            tail= tail->next;
            n++;
            
        }
        ListNode*temp = head;
        int max =0 ;
        while(temp!= NULL){
            
        ListNode*fast= temp->next;
        while(fast!=NULL){
        if(fast->val> temp->val){
            max = fast->val;
            break;
        }
        fast =fast->next;

        }
        ans.push_back(max);
        max =0 ;
        temp = temp->next;
        }
        return ans;
        

        
    }
};