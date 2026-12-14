/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
        ListNode* deleteKthNode(ListNode* &head, int k) {
            ListNode* curr = head ; 
            //size is 1
            if(k==1){
                curr= curr->next ; 
                return curr ; 
            }

            //size greater 
            for(int i = 1; i < k-1 ; i++){ //
            curr = curr->next ; //traversal 
            }//k-1
            //curr->next is kth node

            ListNode* temp = curr->next ; 
            curr->next = curr->next->next ; 
            
            delete temp ; 
            return head ; 

        }
};
