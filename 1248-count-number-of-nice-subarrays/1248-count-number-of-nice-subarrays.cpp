class Solution {
public:
int calc(vector<int>& ans,int k ){
    int sum = 0 ; 
    int l =0 ;
    int r = 0 ;
    int cnt = 0 ; 

    while(r<ans.size()){
        sum += ans[r] ; 

        while(sum>k){
            sum -=ans[l];
            l++;
        }
        cnt += r-l+1 ; 
        r++; 
    }
    return cnt ;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
        //brute force 
        int n = nums.size() ; 
        vector<int>ans(n);

        for(int i = 0 ; i<nums.size() ; i++){
            ans[i] =  (nums[i]%2 ==0)? 0:1;
        }
        //sum = 3 needed

    return calc(ans , k) - calc(ans , k-1);

    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna