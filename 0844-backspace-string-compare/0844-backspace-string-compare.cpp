class Solution {
public:
    bool backspaceCompare(string s, string t) {
        vector <char> ans1 ; 
        vector <char> ans2 ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( s[i] == '#' ) { 
                if ( ans1.size() != 0 ) { 
                    ans1.pop_back() ; 
                }
            }
            else { 
                ans1.push_back(s[i]) ;  
            }
        }
        for ( int i = 0 ; i < t.size() ; i++ ) { 
            if ( t[i] == '#' ) { 
                if ( ans2.size() != 0 ) { 
                    ans2.pop_back() ; 
                }
            }
            else { 
                ans2.push_back(t[i]) ; 
            }
        }
        if ( ans1.size() != ans2.size() ) { 
            return false ; 
        }
        else { 
            for ( int i = 0 ; i < ans1.size() ; i++ ) { 
                if ( ans1[i] != ans2[i] ) { 
                    return false ; 
                }
            }
        }
        return true ; 
    }
};