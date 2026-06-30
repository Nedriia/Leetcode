class Solution {
public:
	bool isSubsequence( string s,string t )
	{
		int left = 0, right = 0;
		int n = s.size();
		int m = t.size();
		while( left < n && right < m )
		{
			if( s[left] == t[right] )
				++left;
			++right;
		}

		return left == s.size();
	}
};
