class Solution {
public:
	bool rotateString( string s,string goal )
	{
		for( int i = 0; i < s.size(); ++i )
		{
			string sResult = s.substr( i, s.size() - i ) + s.substr( 0,i );
			if( sResult.compare( goal ) == 0 )
				return true;
		}
		return false;
	}
};
