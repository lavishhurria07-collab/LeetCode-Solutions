class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector <int> frequency(128,0) ; 
        int left = 0 ; 
        int right = 0 ; 
        int max_len = 0 ; 
        while ( right < s.size() ) { 
            frequency[s[right]]++ ; 
            if ( frequency[s[right]] > 1 ) { 
                while ( frequency[s[right]] > 1 ) { 
                    frequency[s[left]]-- ; 
                    left++ ; 
                }
            }
            int len = ( right - left + 1 ) ; 
            max_len = max(max_len,len) ; 
            right++ ; 
        }
        return max_len ; 
    } 
};