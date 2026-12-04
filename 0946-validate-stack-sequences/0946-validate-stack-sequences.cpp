class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        vector <int> answer ; 
        int count = 0 ; 
        int index = 0 ; 
        for ( int i = 0 ; i < pushed.size() ; i++ ) { 
            answer.push_back(pushed[i]) ; 
            if ( answer.back() == popped[index] ) { 
                while ( answer.size() != 0 &&  answer.back() == popped[index] ) { 
                    answer.pop_back() ; 
                    index = index + 1 ; 
                }
            }
        }
        if ( answer.size() == 0 ) { 
            return true ; 
        }
        return false ; 
    }
};