class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0 ; 
        for ( int i = 0 ; i < nums.size() ; i++ ) { 
            sum = sum + nums[i] ; 
        }
        int count1 = 1 ; 
        int count2 = nums.size() - 1 ; 
        int min_avg = INT_MAX ; 
        int answer = 0 ; 
        long long pre_sum = 0 ; 
        for ( int i = 0 ; i < nums.size() ; i++ ) { 
            pre_sum = pre_sum + nums[i] ; 
            int avg1 = pre_sum / ( i + 1 ) ; 
            sum = sum - nums[i] ; 
            int avg2 ; 
            if ( count2 != 0 ) { 
                avg2 = sum / count2 ; 
            }
            else { 
                avg2 = 0 ; 
            }
            count2-- ; 
            int diff = abs( avg1 - avg2 ) ; 
            if ( min_avg > diff ) { 
                min_avg = diff ; 
                answer = i ; 
            }
        }
        return answer ; 
    }
};