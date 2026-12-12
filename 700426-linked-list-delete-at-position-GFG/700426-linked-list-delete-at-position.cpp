/* Structure of a Linked List node
class Node {
public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};*/

class Solution {
  public:
    Node* deleteNode(Node* head, int x) {

        if(x==1){
                   // Node* prev = head ; 
            Node* temp = head ; 
        head = head->next ; 
        delete temp ; 
        return head ; 
        }
        
        Node* prev = head ; 
        for(int i = 1 ; i <x-1  && prev!= nullptr; i++){
            prev = prev->next ; 
        }
        
        if(prev!=nullptr && prev->next != nullptr){
            //Node* prev = head ; 
            Node*temp = prev->next ; 
            prev->next = prev->next->next ; 
            delete temp ; 
        }
        return head ; 
        
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna