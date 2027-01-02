class Solution{
public:
    void function(int i , int j , vector<bool> &visited , int rows , int columns , vector<vector<char>>& grid ) { 
        if (i < 0 || i >= rows || j < 0 || j >= columns) { 
            return ; 
        }
        int id = i * columns + j ; 
        if ( visited[id] == false && grid[i][j] == '1' )  { 
            visited[id] = true ; 
            function(i,j+1,visited,rows,columns,grid) ; 
            function(i,j-1,visited,rows,columns,grid) ; 
            function(i+1,j,visited,rows,columns,grid) ; 
            function(i-1,j,visited,rows,columns,grid) ; 
        }
        if ( visited[id] == false || grid[i][j] == '0' ) { 
            return ; 
        }
    }
    int numIslands(vector<vector<char>> &grid){ 
        int rows = grid.size() ; 
        int columns = grid[0].size() ; 
        int cells = rows*columns ; 
        int count = 0 ; 
        vector <bool> visited(cells,false) ; 
        for ( int i = 0 ; i < rows ; i++ ) { 
            for ( int j = 0 ; j < columns ; j++ ) { 
                int id = i * columns + j ; 
                if ( grid[i][j] == '1' && visited[id] == false ) {  
                    count = count + 1 ; 
                    function(i,j,visited,rows,columns,grid) ; 
                }
            }
        }
        return count ; 
    }
};
