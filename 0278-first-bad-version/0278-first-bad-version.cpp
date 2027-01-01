// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start = 1 ; 
        int end = n ; 
        while ( start < end ) { 
            int mid = start + ( end - start ) / 2 ; 
            bool a = isBadVersion(mid) ; 
            if ( a == false ) { 
                start = mid + 1 ; 
            }
            else if ( a == true ) { 
                end = mid ; 
            }
        }
        return end ; 
    }
};