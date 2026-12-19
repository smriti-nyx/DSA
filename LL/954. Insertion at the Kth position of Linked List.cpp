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
        ListNode* insertAtKthPosition(ListNode* &head, int X, int K) {
            //your code goes here
            //if K is 1 
            if(head == nullptr){
            head = new ListNode(X , nullptr );
            }

            //if k is not 1 
            ListNode* curr = head ; 
            int c = K-2 ; 
            while(c!= 0 && curr!= nullptr){
                curr = curr->next ;
                c-- ; 
            }
            if(curr == nullptr){
                return head ; 
            }
            ListNode* newnode = new ListNode(X ,curr->next);
            curr->next = newnode ;
            return head ; 
        }
};