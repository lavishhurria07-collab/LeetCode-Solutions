class Solution { 
public: 
    vector<string> buildArray(vector<int>& target, int n) {
        vector <string> answer ; 
        int size = 0 ; 
        for ( int i = 1 ; i <= n ; i++ ) { 
            if ( size != target.size() ) { 
                bool found = false ; 
                for ( int j = 0 ; j < target.size() ; j++ ) { 
                    if ( target[j] == i ) { 
                        found = true ; 
                    }
                }
                if ( found == true ) { 
                    answer.push_back("Push") ; 
                    size = size + 1 ; 
                }
                else { 
                    answer.push_back("Push") ; 
                    answer.push_back("Pop") ; 
                }
            }
            else { 
                return answer ; 
            }
        }
        return answer ; 
    }
};