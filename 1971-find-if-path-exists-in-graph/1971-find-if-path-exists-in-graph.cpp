class Solution {
public:
    void adjacency_list ( int n , vector<vector<int>>& edges , list <int> *l ) {  
        for ( int i = 0 ; i < edges.size() ; i++ ) { 
            int u = edges[i][0] ; 
            int v = edges[i][1] ; 
            l[u].push_back(v) ; 
            l[v].push_back(u) ; 
        } 
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        list <int> *l = new list <int> [n] ;
        adjacency_list(n,edges,l) ; 
        queue <int> q ; 
        vector <int> path ; 
        vector <bool> visited(n,false) ; 
        q.push(source) ; 
        visited[source] = true ; 
        while ( q.size() != 0 ) { 
            int temp = q.front() ; 
            q.pop() ; 
            path.push_back(temp) ; 
            for ( int i : l[temp] ) { 
                if ( visited[i] == false ) { 
                    visited[i] = true ; 
                    q.push(i) ; 
                }
            }
        }
        for ( int i = 0 ; i < path.size() ; i++ ) { 
            if ( path[i] == destination ) { 
                return true ; 
            }
        }
        return false ; 
    }
};