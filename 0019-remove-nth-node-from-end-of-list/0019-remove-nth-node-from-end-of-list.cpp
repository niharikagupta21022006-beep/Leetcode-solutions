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
        int count = 0;
        ListNode*temp = head;

        while(temp != NULL){
            count++;
            temp = temp->next;

        
        }
        

        int k = count - n + 1;

        if(k == 1){
            ListNode*temp2 = head;
            head = head->next;
            delete temp2;
            return head;
        }

        ListNode*temp1 = head;

        for(int i = 1;i < k-1;i++){
            temp1 = temp1->next;
        }
        ListNode*dummy = temp1->next;
        temp1->next = dummy->next;
        delete dummy;
        return head;


    }
};