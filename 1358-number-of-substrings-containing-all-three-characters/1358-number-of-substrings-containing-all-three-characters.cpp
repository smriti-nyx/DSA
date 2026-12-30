class Solution {
public:
    int numberOfSubstrings(string s) {

        int n = s.length();
         int count = 0 ; 
        unordered_map<char , int>mpp ; 

        int l = 0 ; 
        for(int r = 0 ;  r< n ; r++){
            mpp[s[r]]++; 


            while(mpp.size()==3){
                count +=n-r; //all substrings after that count 
                mpp[s[l]]--;
                if(mpp[s[l]]==0){
                    mpp.erase(s[l]); 
                }
               l++; 
            }

        }
        return count ; 
        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna