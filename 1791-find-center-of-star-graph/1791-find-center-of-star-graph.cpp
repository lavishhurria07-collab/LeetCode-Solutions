class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int vertices = edges.size() + 1 ; 
        list <int> *l  = new list<int>[vertices+1] ; 
        for ( int i = 0 ; i < edges.size() ; i++ ) { 
            int u = edges[i][0] ; 
            int v = edges[i][1] ; 
            l[u].push_back(v) ; 
            l[v].push_back(u) ; 
        }
        for ( int i = 0 ; i <= vertices ; i++ ) { 
            if ( l[i].size() == vertices - 1 ) { 
                return i ; 
            }
        }
        return 0 ; 
    }
};