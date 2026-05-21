class Solution {
public:

	struct Node
	{
		Node* m_aChildrens[ 10 ] = { nullptr }; //10 because work on numerics

		Node* Insert( const char c )
		{
			int iIndex = c - '0';
			if( m_aChildrens[ iIndex ] == nullptr )
				m_aChildrens[ iIndex ] = new Node();

			return m_aChildrens[ iIndex ];
		};

		~Node()
		{
			for( int i = 0; i < 10; ++i )
				delete m_aChildrens[ i ];
		}
	};

	struct TrieNode
	{
		Node* root;
		TrieNode()
		{
			root = new Node();
		}
		~TrieNode(){ delete root; }

		int Find( const string& sLine )
		{
			int len = 0;
			Node* curr = root;
			for( char c : sLine )
			{
				int iIndex = c - '0';
				if( curr->m_aChildrens[ iIndex ] != nullptr )
				{
					curr = curr->m_aChildrens[ iIndex ];
					len++;
				}
				else
					break;
			}
			return len;
		};
	};

	int longestCommonPrefix( vector<int>& arr1,vector<int>& arr2 ) 
	{
		TrieNode pTrieNode;
		for( int value : arr1 )
		{
			Node* curr = pTrieNode.root;
			string linePrefix = to_string( value );
			for( char c : linePrefix )
				curr = curr->Insert( c );
		}

		//Find biggest length
		int longest = 0;
		for( int value : arr2 )
		{
			string linePrefix = to_string( value );
			longest = max( longest, pTrieNode.Find( linePrefix ) );
		}
		return longest;
	}
};
