class Solution {
public:
    string removeDuplicates(string s) {
        vector <char> answer ;   
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( answer.size() == 0 ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( answer.back() != s[i] ) { 
                answer.push_back(s[i]) ;  
            }
            else if ( answer.back() == s[i] ) { 
                answer.pop_back() ; 
            }
        }
        string ans = "" ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            ans = ans + answer[i] ; 
        }
        return ans ; 
    }
};