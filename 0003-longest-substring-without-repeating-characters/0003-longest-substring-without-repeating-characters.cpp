class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0 ; 
        int r = 0 ; 
       int maxlen =0 ; 
      // int bestlen = max(maxlen , r- l+1) ; 
       unordered_set<char>window ;
        
        for(int r = 0 ; r < (int)s.size(); r++){
        while(window.find(s[r])!=window.end()){
        //element already in the window 
        window.erase(s[l]);
        l++ ; 
        }
        window.insert(s[r]);
        maxlen = max(maxlen , r - l +1 ); 
        
        }
        return maxlen;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna