class Solution {
public:
    int countEven(int num) {
        int count = 0 ; 
        if ( num == 1 ) { 
            return 0 ; 
        }
        for ( int i = 2 ; i <= num ; i++ ) { 
            int sum = 0 ; 
            int temp = i ; 
            while ( temp > 0 ) { 
                sum = sum + temp % 10 ; 
                temp = temp / 10 ; 
            }
            if ( sum % 2 == 0 ) { 
                count = count + 1 ; 
            }
        }
        return count ; 
    }
};