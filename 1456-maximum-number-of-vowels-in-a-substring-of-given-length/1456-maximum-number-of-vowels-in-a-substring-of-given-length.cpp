class Solution {
public:
    int maxVowels(string s, int k) {
        int left = 0 ; 
        int right = 0 ; 
        int count = 0 ; 
        int max_count = INT_MIN ; 
        while ( right < s.size() ) { 
            if ( s[right] == 'a' || s[right] == 'e' || s[right] == 'i' || s[right] == 'o' || s[right] == 'u' ) { 
                count = count + 1 ; 
            }
            if ( ( right - left + 1 ) > k ) { 
                if ( s[left] == 'a' || s[left] =='e' || s[left] =='i' || s[left] =='o' || s[left] =='u' ) { 
                    count = count - 1 ; 
                }
                left = left + 1 ; 
            }
            if ( ( right - left + 1 ) == k ) { 
                max_count = max(max_count,count) ; 
            }
            right = right + 1 ; 
        }
        return max_count ; 
    }
};