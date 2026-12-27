class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        //best solution 
        int maxlen = 0 ;
        int l = 0 ; 
        int r = 0 ; 
        int n = fruits.size() ; 
        unordered_map<int , int>mpp ; 
       while(r<n){
          //start storing elements from l to r 
        mpp[fruits[r]]++ ; 


       
            if(mpp.size()>2){
                mpp[fruits[l]]--; //decreses the freq of the fruit 
                if(mpp[fruits[l]] == 0 ){
                    mpp.erase(fruits[l]); 
                }
                 l++ ; 
            }
            if(mpp.size()<=2){
                       maxlen = max(maxlen , r-l+1);

            }
            r++ ;}
        
      
    return maxlen ; 
        
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna