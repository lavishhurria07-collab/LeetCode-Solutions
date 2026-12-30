class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector <int> answer ; 
        for ( int i = 0 ; i < tokens.size() ; i++ ) { 
            if ( tokens[i] == "+" ) { 
                int a = answer.back() ; 
                answer.pop_back() ; 
                int b = answer.back() ; 
                answer.pop_back() ; 
                int ans = a + b ; 
                answer.push_back(ans) ; 
            }
            else if ( tokens[i] == "-" ) { 
                int a = answer.back() ;  
                answer.pop_back() ; 
                int b = answer.back() ; 
                answer.pop_back() ; 
                int ans = b - a ; 
                answer.push_back(ans) ; 
            }
            else if ( tokens[i] == "*" ) { 
                int a = answer.back() ; 
                answer.pop_back() ; 
                int b = answer.back() ; 
                answer.pop_back() ; 
                int ans = a * b ; 
                answer.push_back(ans) ; 
            }
            else if ( tokens[i] == "/" ) { 
                int a = answer.back() ;  
                answer.pop_back() ; 
                int b = answer.back() ; 
                answer.pop_back() ; 
                int ans = b / a ; 
                answer.push_back(ans) ; 
            }
            else { 
                int a = stoi(tokens[i]) ; 
                answer.push_back(a) ; 
            }
        }
        int ans = answer.back() ; 
        return ans ; 
    }
};