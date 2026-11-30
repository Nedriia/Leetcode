class MovingAverage {
public:
	MovingAverage( int size )
	{
		queue.resize( size );
	}

	double next( int val )
	{
		count++;
		int tail = ( head + 1 ) % queue.size();
		currentSum = currentSum - queue[ tail ] + val;
		head = ( head + 1 ) % queue.size();
		queue[head] = val;
		return ( currentSum / min( count, ( int )queue.size() ) );
	}
	int head = -1;
	int count = 0;
	vector<double> queue;
	double currentSum = 0;
};

/**
 * Your MovingAverage object will be instantiated and called as such:
 * MovingAverage* obj = new MovingAverage(size);
 * double param_1 = obj->next(val);
 */
