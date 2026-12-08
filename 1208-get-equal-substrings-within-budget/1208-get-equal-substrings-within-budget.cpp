class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        int left = 0 ; 
        int right = 0 ; 
        int cost = 0 ;
        int max_len = 0 ;  
        while ( right < s.size() ) { 
            cost = cost + abs( s[right] - t[right] ) ; 
            if ( cost > maxCost ) { 
                while ( cost > maxCost ) { 
                    cost = cost - abs( s[left] - t[left] ) ; 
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