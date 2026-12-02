class Solution {
public:
    bool backspaceCompare(string s, string t) {
        vector <char> ans1 ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( ans1.size() == 0 && s[i] != '#' ) { 
                ans1.push_back(s[i]) ; 
            }
            else if ( ans1.size() != 0 && s[i] == '#' ) { 
                ans1.pop_back() ; 
            }
            else if ( ans1.size() != 0 && s[i] != '#' ) { 
                ans1.push_back(s[i]) ; 
            }
        }
        vector <char> ans2 ; 
        for ( int i = 0 ; i < t.size() ; i++ ) { 
            if ( ans2.size() == 0 && t[i] != '#' ) { 
                ans2.push_back(t[i]) ; 
            }
            else if ( ans2.size() != 0 && t[i] == '#' ) { 
                ans2.pop_back() ; 
            }
            else if ( ans2.size() != 0 && t[i] != '#' ) { 
                ans2.push_back(t[i]) ; 
            }
        }
        if ( ans1.size() != ans2.size() ) { 
            return false ; 
        }
        for ( int i = 0 ; i < ans1.size() ; i++ ) { 
            if ( ans1[i] != ans2[i] ) { 
                return false ; 
            }
        }
        return true ; 
    }
};