class Solution {
public:
    string removeOuterParentheses(string s) { 
        int count = 0 ; 
        string answer = "" ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( count == 0 && s[i] == '(' ) { 
                count = count + 1 ;  
            }
            else if ( count != 0 && s[i] == '(' ) { 
                answer = answer + s[i] ; 
                count = count + 1 ; 
            }
            if ( count == 1 && s[i] == ')' ) { 
                count = count - 1 ; 
            }
            else if ( count != 1 && s[i] == ')' ) { 
                answer = answer + s[i] ; 
                count = count - 1 ; 
            }
        }
        return answer ;
    }
};