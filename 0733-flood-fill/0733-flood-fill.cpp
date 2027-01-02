class Solution{
public:
    void function ( vector<vector<int>> &image , int i , int j , int newColor , vector<bool> &visited , int rows , int columns , int value ) { 
        if ( i < 0 || i >= rows || j < 0 || j >= columns ) { 
            return ; 
        }
        int id = i * columns + j ;
        if ( image[i][j] != value || visited[id] == true ) { 
            return ; 
        } 
        image[i][j] = newColor ; 
        visited[id] = true ; 
        function(image,i,j+1,newColor,visited,rows,columns,value) ; 
        function(image,i,j-1,newColor,visited,rows,columns,value) ;
        function(image,i+1,j,newColor,visited,rows,columns,value) ;
        function(image,i-1,j,newColor,visited,rows,columns,value) ;
    }
    vector<vector<int>> floodFill(vector<vector<int>> &image,int sr, int sc, int newColor) { 
        int rows = image.size() ; 
        int columns = image[0].size() ; 
        int value = image[sr][sc] ; 
        int cells = rows * columns ; 
        vector<bool> visited(cells,false) ; 
        function(image,sr,sc,newColor,visited,rows,columns,value) ; 
        return image ; 
    }
};
