class Solution {
public:
    void solve(vector<vector<char>>& board) { 
        int rows = board.size() ; 
        int columns = board[0].size() ; 
        queue<pair<int,int>> q ; 
        for ( int i = 0 ; i < rows ; i++ ) { 
            if ( board[i][0] == 'O' ) { 
                board[i][0] = '#' ; 
                q.push({i,0}) ; 
            }
            if ( board[i][columns-1] == 'O' ) { 
                board[i][columns-1] = '#' ; 
                q.push({i,columns-1}) ; 
            }
        }
        for ( int i = 0 ; i < columns ; i++ ) { 
            if ( board[0][i] == 'O' ) { 
                board[0][i] = '#' ; 
                q.push({0,i}) ; 
            } 
            if ( board[rows-1][i] == 'O' ) { 
                board[rows-1][i] = '#' ; 
                q.push({rows-1,i}) ; 
            }
        }
        while ( q.size() != 0 ) { 
            int i = q.front().first ; 
            int j = q.front().second ; 
            q.pop() ; 
            if ( i - 1 >= 0 && board[i-1][j] == 'O' ) { 
                board[i-1][j] = '#' ;
                q.push({i-1,j}) ; 
            }
            if ( i + 1 < rows && board[i+1][j] == 'O' ) { 
                board[i+1][j] = '#' ; 
                q.push({i+1,j}) ; 
            }
            if ( j - 1 >= 0 && board[i][j-1] == 'O' ) { 
                board[i][j-1] = '#' ; 
                q.push({i,j-1}) ; 
            }
            if ( j + 1 < columns && board[i][j+1] == 'O' ) { 
                board[i][j+1] = '#' ; 
                q.push({i,j+1}) ; 
            }
        }
        for ( int i = 0 ; i < rows ; i++ ) { 
            for ( int j = 0 ; j < columns ; j++ ) { 
                if ( board[i][j] == '#' ) { 
                    board[i][j] = 'O' ; 
                }
                else if ( board[i][j] == 'O' ) { 
                    board[i][j] = 'X' ; 
                }
            }
        }
    }
};