class Solution {
public:
    string removeDuplicates(string s) {
        string answer = "" ; 
        vector <char> ans ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            if ( ans.size() == 0 ) { 
                ans.push_back(s[i]) ; 
            }
            else if ( ans.back() == s[i] ) { 
                ans.pop_back() ; 
            }
            else if ( ans.back() != s[i] ) { 
                ans.push_back(s[i]) ; 
            }
        }
        for ( int i = 0 ; i < ans.size() ; i++ ) { 
            answer = answer + ans[i] ; 
        }
        return answer ; 
    }
};