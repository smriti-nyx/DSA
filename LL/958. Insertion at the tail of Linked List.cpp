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
        ListNode* insertAtTail(ListNode* &head, int X) {
          ListNode* curr = head ; 
          if(head == nullptr){
            head = new ListNode(X , nullptr);
            return head ; 

          }
          while(curr->next!= nullptr){
            curr = curr->next ;  //2
          }
            ListNode* newnode = new ListNode(X , nullptr);
            curr->next = newnode ; 
                 

            return head ; 
        }
};