class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector <int> answer ; 
        int top = -1 ; 
        for ( int i = 0 ; i < tokens.size() ; i++ ) { 
            if ( tokens[i] == "+" ) { 
                int value = answer[top] + answer[top-1] ; 
                answer.pop_back() ; 
                answer.pop_back() ; 
                answer.push_back(value) ; 
                top-- ; 
            }
            else if ( tokens[i] == "-" ) { 
                int value = answer[top-1] - answer[top] ; 
                answer.pop_back() ; 
                answer.pop_back() ; 
                answer.push_back(value) ; 
                top-- ; 
            }
            else if ( tokens[i] == "*" ) { 
                int value = answer[top] * answer[top-1] ; 
                answer.pop_back() ; 
                answer.pop_back() ; 
                answer.push_back(value) ; 
                top-- ; 
            }
            else if ( tokens[i] == "/" ) { 
                int value = answer[top-1] / answer[top];
                answer.pop_back() ; 
                answer.pop_back() ; 
                answer.push_back(value) ; 
                top-- ; 
            }
            else { 
                int a = stoi(tokens[i]) ; 
                answer.push_back(a) ; 
                top++ ; 
            }
        }
        return answer.back() ; 
    }
};