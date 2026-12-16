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
        ListNode* deleteNodeWithValueX(ListNode* &head, int X) {
                              ListNode* curr = head ; 

    //if x IS HEAD 
    if(curr->data ==X){
        curr = curr->next ; 
        return curr ; 
    }

            //x is not head 

      while(curr->next != nullptr){
        if(curr->next->data != X){
        curr = curr->next ; 
      }else{
        ListNode* temp = curr->next ; 
        curr->next = curr->next->next ; 
        delete temp ;
        return head ; 
      }
      }
      return head ; 
     









        }
};