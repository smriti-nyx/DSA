/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
}; */

class Solution {
  public:
    Node* insertPos(Node* head, int pos, int val) {
        Node* newnode = new Node(val);
        
        //pos =1 
        if(pos ==1){
            newnode->next = head ; 
            return newnode;
        }
       //pos!=1 
       Node* curr = head ; 
       for(int i =1 ; i <pos-1 ; i++ ){
           curr = curr->next ; //3 pointed to nullptr
       }
       if(curr!=nullptr){
             newnode->next = curr->next ; //4 points to nullptr
             curr->next = newnode;//3 points to 4 

       }
       return head ; 
    }
       

};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna