class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector <int> answer ; 
        int first = 0 ; 
        int second = n ; 
        for ( int i = 0 ; i < n ; i++ ) { 
            answer.push_back(nums[first+i]) ; 
            answer.push_back(nums[second+i]) ; 
        }
        return answer ; 
    }
};