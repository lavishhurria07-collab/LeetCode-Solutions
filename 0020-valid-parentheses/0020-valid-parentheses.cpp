class Solution {
public:
    bool isValid(string s) {
        vector <char> answer ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( answer.size() == 0 ) { 
                if ( s[i] =='(' || s[i] == '[' || s[i] == '{' ) { 
                    answer.push_back(s[i]) ; 
                }
                else { 
                    return false ; 
                }
            }
            else { 
                if ( s[i] =='(' || s[i] == '[' || s[i] == '{' ) { 
                    answer.push_back(s[i]) ; 
                }
                else if ( s[i] == ')' && answer.back() == '(' ) { 
                    answer.pop_back() ; 
                }
                else if ( s[i] == ')' && answer.back() != '(' ) { 
                    return false ; 
                }
                else if ( s[i] == '}' && answer.back() == '{' ) { 
                    answer.pop_back() ; 
                }
                else if ( s[i] == '}' && answer.back() != '{' ) { 
                    return false ; 
                }
                else if ( s[i] == ']' && answer.back() == '[' ) { 
                    answer.pop_back() ; 
                }
                else if ( s[i] == ']' && answer.back() != '[' ) { 
                    return false ; 
                }
            }
        }
        if ( answer.size() == 0 ) { 
            return true ; 
        }
        return false ; 
    }
};