class Solution {
public:
int calc(vector<int>& nums, int k){
     if(k<0){
            return 0 ; 
        }
        int r = 0 ;
        int l =0 ; 
        int cnt= 0 ; 
        unordered_map<int , int>mpp;
        while(r<nums.size()){
            mpp[nums[r]]++;
           


            while(mpp.size()>k){
                mpp[nums[l]]--;
                
                if(mpp[nums[l]]==0){
                    mpp.erase(nums[l]);
                }
                 l++ ;
            }
            cnt += r-l+1 ; 
          r++; 

        }
        return cnt ; 
}
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        //if k is equL to total no. of diff integers , we can directly find total no. of subarrays contiaing all the elements 
       return calc(nums , k) - calc(nums , k-1); 
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna