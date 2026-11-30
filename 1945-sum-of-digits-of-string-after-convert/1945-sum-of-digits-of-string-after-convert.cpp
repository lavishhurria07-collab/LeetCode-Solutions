class Solution {
public: 
    int Helper_Function ( string s , int k , int &count , int &number ) {
        if ( count == k ) { 
            return number ; 
        }
        string temp = s ; 
        s = "" ; 
        if ( count == 0 ) { 
            for ( int i = 0 ; i < temp.size() ; i++ ) { 
                s = s + to_string(temp[i]- 'a' + 1) ; 
            }
            number = 0 ; 
            for ( int i = 0 ; i < s.size() ; i++ ) { 
                number = number + s[i] -'0' ; 
            } 
        }
        else {  
            number = 0 ; 
            for ( int i = 0 ; i < temp.size() ; i++ ) { 
                number = number + temp[i] -'0' ; 
            }
        }
        s = to_string(number) ;
        count++ ; 
        return Helper_Function(s,k,count,number) ; 
    }
    int getLucky(string s, int k) {
        int number = 0 ; 
        int count = 0 ; 
        int number1 = Helper_Function(s,k,count,number) ; 
        return number1 ; 
    }
};