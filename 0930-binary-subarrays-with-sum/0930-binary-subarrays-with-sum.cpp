class Solution {
public:
int calc(vector<int>& nums, int goal){
    unordered_map<int , int>mpp ; 
        int l = 0 ; 
        int r = 0 ; 
        int cnt = 0 ; 
        int sum =0 ; 
        //importANT
        if(goal<0){
            return 0 ; 
        }

        while(r<nums.size()){
            sum+= nums[r] ;
            
            while(sum>goal){
                sum -= nums[l];
                l++;
            }
            cnt += r-l+1 ; 
            r++ ; 
        }
        return cnt ; 
    
}
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        


        return calc(nums , goal) - calc(nums ,goal -1);

    }

};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna