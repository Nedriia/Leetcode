class Solution {
public:
	int countElements( vector<int>& arr )
	{
		unordered_set<int> count( arr.begin(), arr.end() );
		int ans = 0;
		for( int i = 0; i < arr.size(); ++i )
			ans += count.find( arr[i] + 1) != count.end();
		return ans;
	}
};
