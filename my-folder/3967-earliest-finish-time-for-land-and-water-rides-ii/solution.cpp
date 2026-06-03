class Solution {
public:
	int solve( vector<int>& start1,vector<int>& duration1,vector<int>& start2,vector<int>& duration2 )
	{
		int finish = INT32_MAX;
		for( int i = 0; i < start1.size(); ++i )
			finish = min( finish, start1[i] + duration1[i] );

		int finish2 = INT32_MAX;
		for( int i = 0; i < start2.size(); ++i )
			finish2 = min( finish2,max( start2[i], finish ) + duration2[i]);

		return finish2;
	}
	int earliestFinishTime( vector<int>& landStartTime,vector<int>& landDuration,vector<int>& waterStartTime,vector<int>& waterDuration )
	{
		int land = solve( landStartTime, landDuration, waterStartTime, waterDuration );
		int water = solve( waterStartTime,waterDuration,landStartTime,landDuration );
		return min ( land,water );
	}
};
