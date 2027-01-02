class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) { 
        int n = isConnected.size() ; 
        vector <bool> visited(n,false) ; 
        int count = 0 ; 
        list <int> *l = new list<int>[n] ; 
        for ( int i = 0 ; i < isConnected.size() ; i++ ) { 
            for ( int j = 0 ; j < isConnected.size() ; j++ ) { 
                if ( isConnected[i][j] == 1 ) { 
                    l[i].push_back(j) ; 
                }
            }
        }
        for ( int i = 0 ; i < n ; i++ ) { 
            if ( visited[i] == false ) { 
                count = count + 1 ; 
                queue <int> q ; 
                q.push(i) ; 
                visited[i] = true ; 
                while ( q.size() != 0 ) { 
                    int temp = q.front() ; 
                    q.pop() ; 
                    for ( int j : l[temp] ) { 
                        if ( visited[j] == false ) { 
                            q.push(j) ; 
                            visited[j] = true ; 
                        }
                    }
                }
            }
        }
        return count ; 
    }
};