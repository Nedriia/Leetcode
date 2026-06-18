class Solution {
public:
	double angleClock( int hour,int minutes )
	{
		double hourV = ( hour % 12 ) * 30 + 0.5f * minutes;
		double MinV = minutes * 6;

		double angle = abs( hourV - MinV );
		return min( 360 - angle, angle );
	}
};
