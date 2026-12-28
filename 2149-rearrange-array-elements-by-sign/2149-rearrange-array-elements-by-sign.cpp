class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int>pos ,neg ; 
       pos.reserve(n/2);
       neg.reserve(n/2);
       vector<int>res(n);

        for(int i = 0 ; i <n ; i ++){
           if(nums[i]>=0){
            pos.push_back(nums[i]);
           }else{
            neg.push_back(nums[i]);
           }
        }

        for(int j = 0 ; j <n/2 ; j++){
            res[2*j] = pos[j];
                res[2*j+1]= neg[j];
            // res[j] =neg[(j-1)/2];
            }
        
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna