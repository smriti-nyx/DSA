class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int>pos ,neg ; 
       int posidx = 0 ;
       int negidx = 1 ;
       vector<int>res(n);

       for(int x:nums){
        if(x>=0){
            res[posidx] = x;
            posidx +=2 ; 
        }else{
            res[negidx] = x;
            negidx +=2 ; 
        }
       }
        
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna