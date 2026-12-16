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
        ListNode* dummy = new ListNode(0);
        dummy -> next = head;
        ListNode* left = dummy;
        ListNode* right = dummy;

        for(int i=0;i<n;i++){
            right = right -> next;
        }

        while(right->next != NULL){
            left = left->next;
            right = right->next;
        }

        ListNode* temp = left->next;
        left->next = temp->next;
        delete temp;
        return dummy->next;
    }
};