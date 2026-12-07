class Solution {
public:
    string customSortString(string order, string s) {
        vector <int> frequency(26,0) ; 
        for ( int i = 0 ; i < s.size() ; i++ ) { 
            frequency[s[i]-'a']++ ; 
        } 
        string answer = "" ; 
        for ( int i = 0 ; i < order.size() ; i++ ) { 
            if ( frequency[order[i]-'a'] != 0 ) { 
                while ( frequency[order[i]-'a'] != 0 ) {  
                    answer.push_back(order[i]) ; 
                    frequency[order[i]-'a']-- ;
                }  
            }
        }
        for ( int i = 0 ; i < 26 ; i++ ) { 
            if ( frequency[i] != 0 ) { 
                while ( frequency[i] != 0 ) { 
                    char ch = i + 'a' ; 
                    answer.push_back(ch) ; 
                    frequency[i]-- ; 
                }
            }
        }
        return answer ; 
    }
};