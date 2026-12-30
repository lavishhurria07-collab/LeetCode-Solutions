class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector <string> answer ; 
        int count = 0 ; 
        for ( int i = 1 ; i <= n ; i++ ) { 
            if ( find(target.begin(),target.end(),i) != target.end() ) { 
                answer.push_back("Push") ; 
                count = count + 1 ; 
            }
            else if ( find(target.begin(),target.end(),i) == target.end() ) { 
                answer.push_back("Push") ; 
                answer.push_back("Pop") ; 
            }
            if ( count == target.size() ) { 
                return answer ; 
            } 
        } 
        return answer ; 
    }
};