class Solution {
public:
    string makeGood(string s) {
        vector <char> answer ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( answer.size() == 0 ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( s[i] == answer.back() ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( ( toupper(answer.back()) == s[i] ) || ( toupper(s[i]) == answer.back() ) ) { 
                answer.pop_back() ; 
            }
            else if ( ( toupper(answer.back()) != s[i] ) && ( toupper(s[i]) != answer.back() ) ) { 
                answer.push_back(s[i]) ; 
            } 
        }
        string ans = "" ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            ans = ans + answer[i] ; 
        }
        return ans ; 
    }
};