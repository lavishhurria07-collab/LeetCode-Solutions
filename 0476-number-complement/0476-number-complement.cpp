class Solution {
public:
    int findComplement(int n) {
                if ( n == 0 ) { 
            return 1 ; 
        }
        vector <int> ans ; 
        while ( n > 0 ) { 
            int rem = n % 2 ; 
            if ( rem == 0 ) { 
                ans.push_back(1) ; 
            }
            else { 
                ans.push_back(0) ; 
            }
            n = n / 2 ; 
        }
        int number = 0 ; 
        for ( int i = ans.size() - 1 ; i >= 0  ; i-- ) { 
            number = number * 2 + ans[i] ; 
        }
        return number ; 
    }
};