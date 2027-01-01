class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector <int> answer ; 
        sort(nums.begin(),nums.end()) ; 
        int n = nums.size() ; 
        int element = nums[0] ; 
        int count = 1 ; 
        for ( int i = 1 ; i < nums.size() ; i++ ) { 
            if ( nums[i] == element ) { 
                count = count + 1 ; 
            }
            else if ( nums[i] != element ) { 
                if ( count > n / 3 ) { 
                    answer.push_back(element) ; 
                }
                element = nums[i] ; 
                count = 1 ; 
            }
        }
        if ( count > n / 3 ) { 
            answer.push_back(element) ; 
        }
        return answer ; 
    }
};