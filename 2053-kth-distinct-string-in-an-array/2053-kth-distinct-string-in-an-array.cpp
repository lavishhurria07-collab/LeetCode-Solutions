class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector <string> answer ; 
        for ( int i = 0 ; i < arr.size() ; i++ ) { 
            bool found = false ; 
            for ( int j = 0 ; j < arr.size() ; j++ ) { 
                if ( arr[i] == arr[j] && i != j ) { 
                    found = true ; 
                }
            }
            if ( found == false ) { 
                answer.push_back(arr[i]) ; 
            }
        }
        string ans ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            if ( i == k - 1 ) { 
                ans = answer[i] ; 
            }
        }
        return ans ; 
    }
};