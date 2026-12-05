class StockSpanner { 
private: 
    vector <int> answer  ; 
    int top ; 
public:
    StockSpanner() {
        top = -1 ; 
    }
    
    int next(int price) {
        if ( top == -1 ) { 
            answer.push_back(price) ; 
            top = top + 1 ; 
            return 1 ; 
        }
        int count = 0 ; 
        answer.push_back(price) ; 
        top = top + 1 ; 
        for ( int i = top ; i >= 0 ; i-- ) { 
            if ( answer[i] <= price ) { 
                count++ ; 
            }
            else { 
                return count ; 
            }
        } 
        return count ;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */