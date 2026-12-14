class MyQueue {
public:
	stack<int> nodes;
	stack<int> temp;
	MyQueue()
	{

	}

	void push( int x )
	{
		nodes.push( x );
	}

	int pop()
	{
		temp = stack<int>();
		for( int i = nodes.size() - 1; i >= 0; i-- )
		{
			int value = nodes.top();
			nodes.pop();
			temp.push( value );
		}

		nodes = stack<int>();

		int value = temp.top();
		temp.pop();
		for( int i = temp.size() - 1; i >= 0; i-- )
		{
			nodes.push( temp.top() );
			temp.pop();
		}
		return value;
	}

	int peek()
	{
		temp = stack<int>();
		for( int i = nodes.size() -1 ; i >= 0; i-- )
		{
			int value = nodes.top();
			nodes.pop();
			temp.push( value );
		}
		int val = temp.top();
		for( int i = temp.size() - 1; i >= 0; i-- )
		{
			int value = temp.top();
			temp.pop();
			nodes.push( value );
		}
		return val;
	}

	bool empty()
	{
		return nodes.empty();
	}
};
/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */
