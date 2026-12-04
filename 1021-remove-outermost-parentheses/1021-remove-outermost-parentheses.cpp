class Solution {
public:
    string removeOuterParentheses(string s) {
        vector <char> answer ; 
        int depth = 0 ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( depth == 0 && s[i] == '(' ) { 
                depth = depth + 1 ; 
            }
            else if ( depth != 0 && s[i] == '(' ) { 
                answer.push_back(s[i]) ; 
                depth = depth + 1 ; 
            }
            else if ( depth == 1 && s[i] == ')' ) { 
                depth = depth - 1 ; 
            }
            else if ( depth != -1 && s[i] == ')' ) { 
                depth = depth - 1 ; 
                answer.push_back(s[i]) ; 
            }
        }
        string ans ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            ans = ans + answer[i] ; 
        }
        return ans ; 
    }
};