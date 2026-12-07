class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if ( word1.size() != word2.size() ) { 
            return false ; 
        }
        vector <int> frequency1(26,0) ; 
        vector <int> frequency2(26,0) ; 
        vector <bool> present1(26,false) ; 
        for ( int i = 0 ; i < word1.size() ; i++ ) { 
            present1[word1[i]-'a'] = true ; 
            frequency1[word1[i]-'a']++ ; 
        }
        vector <bool> present2(26,false) ; 
        for ( int i = 0 ; i < word1.size() ; i++ ) { 
            present2[word2[i]-'a'] = true ; 
            frequency2[word2[i]-'a']++ ; 
        }
        for ( int i = 0 ; i < 26 ; i++ ) { 
            if ( present1[i] != present2[i] ) { 
                return false ; 
            }
        }
        sort(frequency1.begin(),frequency1.end()) ; 
        sort(frequency2.begin(),frequency2.end()) ; 
        for ( int i = 0 ; i < 26 ; i++ ) { 
            if ( frequency1[i] != frequency2[i] ) { 
                return false ; 
            } 
        }
        return true ; 
    }
};