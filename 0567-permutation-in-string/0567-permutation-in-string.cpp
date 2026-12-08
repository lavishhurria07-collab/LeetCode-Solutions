class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size() ; 
        int n = s2.size() ; 
        if ( k > n ) { 
            return false ; 
        }
        int left = 0 ; 
        int right = 0 ; 
        int frequency1[26] = {0} ; 
        for ( int i = 0 ; i < k ; i++ ) { 
            frequency1[s1[i]-'a']++ ; 
        }
        int frequency2[26] = {0} ; 
        while ( right < n ) { 
            frequency2[s2[right]-'a']++ ; 
            if ( ( right - left + 1 ) > k ) { 
                frequency2[s2[left]-'a']-- ; 
                left++ ; 
            }
            if ( ( right - left + 1 ) == k ) { 
                int m = 0 ; 
                for ( int i = 0 ; i < 26 ; i++ ) { 
                    if ( frequency1[i] != frequency2[i] ) { 
                        m = 1 ; 
                    }
                }
                if ( m == 0 ) { 
                    return true ; 
                }
            }
            right++ ; 
        }
        return false ; 
    }
};