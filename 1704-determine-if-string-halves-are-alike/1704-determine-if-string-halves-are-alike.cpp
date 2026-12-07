class Solution {
public:
    bool halvesAreAlike(string s) {
        int count1 = 0 ; 
        int n = s.size() ; 
        int pointer = 0 ; 
        while ( pointer < n / 2 ) { 
            if ( toupper(s[pointer]) == 'A' || toupper(s[pointer]) == 'E' || toupper(s[pointer]) == 'I' || toupper(s[pointer]) == 'O' || toupper(s[pointer]) == 'U' ) { 
                count1++ ; 
            }
            pointer = pointer + 1 ; 
        }
        while ( pointer < n ) { 
            if ( toupper(s[pointer]) == 'A' || toupper(s[pointer]) == 'E' || toupper(s[pointer]) == 'I' || toupper(s[pointer]) == 'O' || toupper(s[pointer]) == 'U' ) { 
                count1-- ; 
            }
            pointer = pointer + 1 ; 
        }
        if ( count1 == 0 ) { 
            return true ; 
        }
        return false ; 
    }
};