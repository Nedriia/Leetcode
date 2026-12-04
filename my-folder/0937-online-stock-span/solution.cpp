class StockSpanner {
public:
    stack<pair<int,int>> search;
    StockSpanner()
    {
    }

    int next( int price )
    {
        int span = 1;
        while( search.empty() == false && search.top().first <= price )
        {
            span += search.top().second;
            search.pop();
        }
        search.push( { price, span } );
        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
