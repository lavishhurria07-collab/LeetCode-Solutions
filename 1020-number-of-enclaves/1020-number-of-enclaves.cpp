class Solution {
public:
    void function ( vector<vector<int>>& grid , int i , int j , vector<bool> &visited , int rows , int columns ) { 
        if ( i < 0 || i >= rows || j < 0 || j >= columns ) { 
            return ; 
        }
        int id = i * columns + j ; 
        if ( grid[i][j] == 0 || visited[id] == true ) { 
            return ; 
        }
        visited[id] = true ; 
        function(grid,i+1,j,visited,rows,columns) ; 
        function(grid,i-1,j,visited,rows,columns) ;
        function(grid,i,j+1,visited,rows,columns) ;
        function(grid,i,j-1,visited,rows,columns) ; 
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int rows = grid.size() ; 
        int columns = grid[0].size() ; 
        int cells = rows * columns ; 
        vector <bool> visited(cells,false) ; 
        for ( int i = 0 ; i < rows ; i++ ) { 
            function(grid,i,0,visited,rows,columns) ; 
            function(grid,i,columns-1,visited,rows,columns) ; 
        }
        for ( int j = 0 ; j < columns ; j++ ) { 
            function(grid,0,j,visited,rows,columns) ; 
            function(grid,rows-1,j,visited,rows,columns) ; 
        }
        int count = 0 ; 
        for ( int i = 0 ; i < rows ; i++ ) { 
            for ( int j = 0 ; j < columns ; j++ ) { 
                int id = i * columns + j ; 
                if ( grid[i][j] == 1 && visited[id] == false ) { 
                    count = count + 1 ; 
                }
            }
        }
        return count ; 
    }
};