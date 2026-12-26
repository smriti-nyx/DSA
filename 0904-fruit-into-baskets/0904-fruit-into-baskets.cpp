class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        //brute force 
        int maxlen = 0 ; 
        for(int i = 0 ; i <fruits.size() ; i++){
                    unordered_set<int>st; 

            for(int j = i ; j<fruits.size() ; j++){
           
                st.insert(fruits[j]) ; 
                 if(st.size() >2){
                break ; 
            }
             maxlen = max(maxlen , j-i+1) ; 

                

        }
        }
        return maxlen ; 
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna