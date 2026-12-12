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
    ListNode* removeNodes(ListNode* head) {
        // Reverse the linked list
        ListNode* prev = NULL;
        ListNode* curr = head;

        while (curr != NULL) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        head = prev;

        // Remove nodes smaller than maximum seen so far
        int maxi = head->val;
        curr = head;

        while (curr != NULL && curr->next != NULL) {
            if (curr->next->val < maxi) {
                curr->next = curr->next->next;
            } 
            else {
                curr = curr->next;
                maxi = curr->val;
            }
        }

        // Reverse again to restore original order
        prev = NULL;
        curr = head;

        while (curr != NULL) {
            ListNode* nextNode = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nextNode;
        }

        return prev;
      
    }
};
