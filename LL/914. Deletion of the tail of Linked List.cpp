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
        ListNode* deleteTail(ListNode* &head) {
            //your code goes here
            //when list length is 1 

            ListNode* curr = head ; 

            if(head->next == nullptr){
                return nullptr ; 
            }



            while(curr->next->next != nullptr){
                curr =  curr->next ; //tarversal
            }
            delete curr->next ; 
            curr->next = nullptr ; 
            return head ; 
        }
};