class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector <int> score ; 
        int top = -1 ; 
        for ( int i = 0 ; i < operations.size() ; i++ ) { 
            if ( operations[i] == "+" ) { 
                int sum = score[top] + score[top-1] ; 
                score.push_back(sum) ; 
                top++ ; 
            }
            else if ( operations[i] == "D" ) { 
                int value = score.back() ; 
                value = 2 * value ; 
                score.push_back(value) ; 
                top++ ; 
            }
            else if ( operations[i] == "C" ) { 
                score.pop_back() ; 
                top-- ; 
            }
            else { 
                int value = stoi(operations[i]) ; 
                score.push_back(value) ; 
                top++ ; 
            }
        }
        int answer = 0 ; 
        for ( int i = 0 ; i < score.size() ; i++ ) { 
            answer = answer + score[i] ; 
        }
        return answer ; 
    }
};