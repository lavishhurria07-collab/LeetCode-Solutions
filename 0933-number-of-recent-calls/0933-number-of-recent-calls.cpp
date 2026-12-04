class RecentCounter { 
private: 
    queue <int> q ; 
public:
    RecentCounter() {
        
    }
    
    int ping(int t) {
        int start_range = t - 3000 ; 
        int end_range = t ; 
        q.push(t) ; 
        while ( q.size() != 0 && q.front() < start_range || q.front() > end_range ) { 
            q.pop() ; 
        }
        return q.size() ; 
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */