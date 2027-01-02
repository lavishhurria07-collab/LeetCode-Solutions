class Solution {
public: 
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        list <int> *l = new list <int> [n] ; 
        for ( int i = 0 ; i < edges.size() ; i++ ) { 
            int u = edges[i][0] ; 
            int v = edges[i][1] ; 
            l[u].push_back(v) ; 
            l[v].push_back(u) ; 
        }
        vector <int> path ; 
        queue <int> q ; 
        vector <bool> visited(n,false) ; 
        q.push(source) ; 
        visited[source] = true ; 
        path.push_back(source) ; 
        while ( q.size() != 0 ) { 
            int temp = q.front() ; 
            q.pop() ;
            path.push_back(temp) ; 
            for ( int neighbour : l[temp] ) { 
                if ( visited[neighbour] == false ) { 
                    q.push(neighbour) ; 
                    visited[neighbour] = true ; 
                }
            }
        }
        if ( find(path.begin(),path.end(),destination) != path.end() ) { 
            return true ; 
        }
        return false ; 
    }
};