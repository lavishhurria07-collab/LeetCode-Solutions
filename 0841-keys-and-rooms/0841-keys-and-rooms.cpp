class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) { 
        int n = rooms.size() ; 
        vector <bool> visited(n,false) ; 
        queue <int> q ; 
        q.push(0) ; 
        visited[0] = true ; 
        int index = 0 ; 
        while ( q.size() != 0 ) { 
            int temp = q.front() ; 
            q.pop() ; 
            for ( int neighbour : rooms[temp] ) { 
                if ( visited[neighbour] == false ) { 
                    q.push(neighbour) ; 
                    visited[neighbour] = true ; 
                }
            } 
        }
        for ( int i = 0 ; i < visited.size() ; i++ ) { 
            if ( visited[i] == false ) { 
                return false ; 
            } 
        }
        return true ; 
    }
};