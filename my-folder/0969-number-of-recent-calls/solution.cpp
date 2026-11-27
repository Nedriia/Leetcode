class RecentCounter
{
public:
	RecentCounter()
	{
		counter.clear();
	}

	int ping( int t )
	{
		while( !counter.empty() && counter.front() < t - 3000 )
			counter.pop_front();
		counter.push_back( t );
		return ( int )counter.size();
	}
	deque<int> counter;
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */
