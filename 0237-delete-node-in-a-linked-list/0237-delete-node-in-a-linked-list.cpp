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
    void deleteNode(ListNode* node) {
         //node = node->next ; //4 ,1,1,9
        ListNode* temp = node->next ; //temp = 1 , 4 5 1 9 
        node->val = temp->val ; // 4 ,5,5,9
        node->next = temp->next ; 
        delete temp ; 


        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna