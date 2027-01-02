class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int count = 0 ; 
        queue<pair<int,int>> q ; 
        int rows = grid.size() ; 
        int columns = grid[0].size() ; 
        for ( int i = 0 ; i < rows ; i++ ) { 
            for ( int j = 0 ; j < columns ; j++ ) { 
                if ( grid[i][j] == 1 ) { 
                    count = count + 1 ; 
                }
                else if ( grid[i][j] == 2 ) { 
                    q.push({i,j}) ; 
                }
            }
        }
        int answer = 0 ;
        while ( q.size() != 0 && count > 0 ) { 
            int size = q.size() ; 
            while ( size > 0 ) { 
                int i = q.front().first ; 
                int j = q.front().second ; 
                q.pop() ; 
                size-- ; 
                if ( i-1 >= 0 ) { 
                    if ( grid[i-1][j] == 1 ) { 
                        grid[i-1][j] = 2 ; 
                        q.push({i-1,j}) ; 
                        count-- ; 
                    }
                }
                if ( i+1 < rows ) { 
                    if ( grid[i+1][j] == 1 ) { 
                        grid[i+1][j] = 2 ;
                        q.push({i+1,j}) ; 
                        count-- ; 
                    }
                }
                if ( j-1 >= 0 ) { 
                    if ( grid[i][j-1] == 1 ) { 
                        q.push({i,j-1}) ;
                        grid[i][j-1] = 2 ; 
                        count-- ; 
                    }
                }
                if ( j+1 < columns ) { 
                    if ( grid[i][j+1] == 1 ) { 
                        q.push({i,j+1}) ; 
                        grid[i][j+1] = 2 ;
                        count-- ; 
                    }
                }
            }
            answer = answer + 1 ; 
        }
        if ( count != 0 ) { 
            return -1 ; 
        }
        return answer ; 
    }
};