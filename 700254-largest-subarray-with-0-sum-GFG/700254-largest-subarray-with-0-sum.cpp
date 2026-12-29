class Solution {
  public:
    int maxLength(vector<int>& arr) {
        // optimal soln 
        int n = arr.size();
        unordered_map<int , int>mpp ; 
       // int currlen = 0 ; 
        int maxlen = 0; 
        int sum = 0 ; 
        
        for(int i =0 ; i <n ; i++){
            sum += arr[i] ; 
            if(sum == 0){
                maxlen = i+1;
            }else if(mpp.find(sum)!=mpp.end()){
                maxlen = max(maxlen , i - mpp[sum]);
            }else{
                mpp[sum] = i ; 
            }
        }
          
        return maxlen ; 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna