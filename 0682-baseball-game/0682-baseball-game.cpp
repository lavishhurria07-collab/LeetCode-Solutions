class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector <int> answer ; 
        int top = -1 ; 
        for ( int i = 0 ; i < operations.size() ; i++ ) { 
            if ( operations[i] == "+" ) { 
                int sum = answer[top] + answer[top-1] ; 
                answer.push_back(sum) ; 
                top = top + 1 ; 
            }
            else if ( operations[i] == "D" ) { 
                int product = answer.back() * 2 ; 
                answer.push_back(product) ; 
                top = top + 1 ; 
            }
            else if ( operations[i] == "C" ) { 
                answer.pop_back() ; 
                top = top - 1 ; 
            }
            else { 
                int value = stoi(operations[i]) ; 
                answer.push_back(value) ; 
                top = top + 1 ; 
            }
        }
        int sum = 0 ; 
        for ( int i = 0 ; i < answer.size() ; i++ ) { 
            sum = sum + answer[i] ; 
        }
        return sum ; 
    }
};