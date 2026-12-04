class Solution {
public:
    string makeGood(string s) {
        if ( s.size() == 0 ) { 
            return s ; 
        }
        vector <char> answer ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( answer.size() == 0 ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( answer.back() == s[i] ) {  
                answer.push_back(s[i]) ; 
            }
            else if ( answer.back() == toupper(s[i]) || s[i] == toupper(answer.back()) ) { 
                answer.pop_back() ; 
            }
            else { 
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