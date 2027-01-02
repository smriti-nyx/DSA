class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int , int>mpp;
        vector<int>ans; 
        int n = nums.size();
        for(auto x: nums){
            mpp[x]++;
           
        }
        for(auto it:mpp){
            if(it.second>n/3){
                ans.push_back(it.first);
                
            }
        }
        return ans ; 
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna