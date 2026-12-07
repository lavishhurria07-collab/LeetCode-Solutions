class Solution {
public:
    char findTheDifference(string s, string t) {
        vector <int> frequency(26,0) ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            frequency[s[i]-'a']++ ; 
        }
        for ( int i = 0 ; i < t.size() ; i++ ) { 
            frequency[t[i]-'a']-- ; 
        }
        int value = 0 ; 
        for ( int i = 0 ; i < 26 ; i++ ) { 
            if ( frequency[i] != 0 ) { 
                value = i ; 
                break ; 
            }
        }
        char ch = value + 'a' ; 
        return ch ; 
    }
};