class Solution {
public:
    string minRemoveToMakeValid(string s) {
        vector <int> remove ; 
        vector <int> temp ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( s[i] == '(' ) { 
                temp.push_back(i) ; 
            }
            else if ( s[i] == ')' ) { 
                if ( temp.size() == 0 ) { 
                    remove.push_back(i) ; 
                }
                else { 
                    temp.pop_back() ; 
                }
            }
        }
        for ( int i = 0 ; i < temp.size() ; i++ ) { 
            remove.push_back(temp[i]) ; 
        }
        for ( int i = 0 ; i < remove.size() ; i++ ) { 
            s[remove[i]] = '*' ; 
        }
        string a = "" ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( s[i] != '*' ) { 
                a.push_back(s[i]) ; 
            }
        }
        return a ; 
    }
};