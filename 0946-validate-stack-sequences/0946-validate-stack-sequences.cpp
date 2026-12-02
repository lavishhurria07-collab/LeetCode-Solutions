class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        vector <int> answer ; 
        int pop = 0 ; 
        for ( int i = 0 ; i < pushed.size() ; i++ ) { 
            answer.push_back(pushed[i]) ; 
            if ( answer.back() == popped[pop] ) { 
                while ( answer.size() > 0 && pop < popped.size() && answer.back() == popped[pop] ) { 
                    answer.pop_back() ; 
                    pop = pop + 1 ; 
                }
            }
        }
        if ( pop == popped.size() ) { 
            return true ; 
        }  
        else { 
            return false ; 
        }
    }
};