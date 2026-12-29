class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        vector <int> answer ; 
        for ( int i = nums.size() - 1 ; i >= 0 ; i-- ) { 
            int temp = nums[i] ; 
            while ( temp > 0 ) { 
                answer.push_back(temp%10) ; 
                temp = temp / 10 ; 
            }
        }
        reverse(answer.begin(),answer.end()) ; 
        return answer ; 
    }
};