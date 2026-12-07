class Solution {
public:
    int compress(vector<char>& chars) {
        int count = 1 ; 
        char ch = chars[0] ; 
        int index = 0 ; 
        for ( int i = 1 ; i < chars.size() ; i++ ) { 
            if ( ch == chars[i] ) { 
                count++ ; 
            }
            else { 
                chars[index] = ch ; 
                index++ ; 
                if ( count > 1 ) { 
                    string c = to_string(count) ; 
                    for ( char i : c ) { 
                        chars[index] = i ; 
                        index++ ; 
                    }
                }
                count = 1 ; 
                ch = chars[i] ; 
            }
        }
        chars[index] = ch ; 
        index++ ; 
        if ( count > 1 ) { 
            string c = to_string(count) ; 
            for ( char i : c ) { 
                chars[index] = i ; 
                index++ ; 
            }
        }
        return index ; 
    }
};