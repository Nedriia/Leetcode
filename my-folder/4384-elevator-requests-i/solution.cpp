class Solution {
public:
	int elevatorRequests( int n,vector<int>& requests )
	{
		int curr = 0;
		int ans = 0;
		for( int value : requests )
		{
			if( value > n )
				continue;
			ans += abs( curr - value );
			curr = value;
		}

		return ans;
	}
};

