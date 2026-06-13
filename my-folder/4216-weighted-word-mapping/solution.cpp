class Solution {
public:
	string mapWordWeights( vector<string>& words,vector<int>& weights )
	{
		string newword;
		for( int i = 0; i < words.size(); ++i )
		{
			int sum = 0;
			for( char c : words[ i ] )
			{
				int iIndex = c - 'a';
				sum += weights[iIndex];
			}
			newword += 'z' - ( sum % 26 );
		}
		return newword;
	}
};
