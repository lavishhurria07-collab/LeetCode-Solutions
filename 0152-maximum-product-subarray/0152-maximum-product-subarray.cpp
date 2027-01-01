class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int answer = nums[0] ; 
        int max_product = nums[0] ; 
        int min_product = nums[0] ; 
        for ( int i = 1 ; i < nums.size() ; i++ ) { 
            if ( nums[i] != 0 ) { 
                int a = max_product * nums[i] ; 
                int b = min_product * nums[i] ; 
                int c = nums[i] ; 
                max_product = max({a,b,c}) ; 
                min_product = min({a,b,c}) ; 
                answer = max({answer,max_product,min_product}) ; 
            }
            else if ( nums[i] == 0 ) { 
                max_product = 0 ; 
                min_product = 0 ; 
                answer = max(answer,0) ; 
            }
        }
        return answer ; 
    }
};