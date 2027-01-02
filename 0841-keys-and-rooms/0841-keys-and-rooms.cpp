class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size() ; 
        vector <bool> visited(n,false) ; 
        queue <int> q ; 
        q.push(0) ; 
        visited[0] = true ; 
        while ( q.size() != 0 ) { 
            int temp = q.front() ; 
            q.pop() ; 
            for ( int i : rooms[temp] ) { 
                if ( visited[i] == false ) { 
                    q.push(i) ; 
                    visited[i] = true ; 
                }
            }
        }
        for ( int i = 0 ; i < n ; i++ ) { 
            if ( visited[i] == false ) { 
                return false ; 
            }
        }
        return true ; 
    }
};