class Solution {
public:
    string removeStars(string s) {
        vector <char> answer ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( answer.size() == 0 && s[i] != '*' ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( s[i] != '*' ) { 
                answer.push_back(s[i]) ; 
            }
            else if ( s[i] == '*' ) { 
                answer.pop_back() ; 
            }
        }
        string ans = "" ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            ans.push_back(answer[i]) ; 
        }
        return ans ; 
    }
};