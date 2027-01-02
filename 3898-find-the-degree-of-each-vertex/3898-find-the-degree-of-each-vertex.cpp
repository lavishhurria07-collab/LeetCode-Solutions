class Solution {
public:
    vector<int> findDegrees(vector<vector<int>>& matrix) { 
        int n = matrix.size() ; 
        list <int> *l = new list <int> [n] ; 
        for ( int i = 0 ; i < n ; i++ ) { 
            for ( int j = 0 ; j < n ; j++ ) { 
                if ( matrix[i][j] == 1 ) { 
                    l[i].push_back(j) ; 
                }
            }
        }
        vector <int> answer ; 
        for ( int i = 0 ; i < n ; i++ ) { 
            int count = l[i].size() ; 
            answer.push_back(count) ; 
        }
        return answer ; 
    }
};