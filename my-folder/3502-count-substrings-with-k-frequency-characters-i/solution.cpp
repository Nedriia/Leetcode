class Solution {
public:
	int numberOfSubstrings( string s,int k )
	{
		map<char,int> count;
		int right = 0, left = 0, ans = 0;
		for( right = 0; right < s.size(); ++right )
		{
			count[s[right]]++;
			while( count[s[right]] >= k )
			{
				ans += s.size() - right;
				count[s[left]]--;
				left++;
			}
		}
		return ans;
	}
};
