class Solution {
public:

	struct Node
	{
		Node* m_aChildrens[ 26 ] = { nullptr };
		~Node()
		{
			for( int i = 0; i < 26; ++i )
				delete m_aChildrens[ i ];
		}
		int m_iCount = 0;
	};

	struct TrieNode
	{
		Node* m_pRoot;

		TrieNode()
		{
			m_pRoot = new Node;
		}
		~TrieNode()
		{
			delete m_pRoot;
		}

		void Insert( const string& sLine )
		{
			Node* pCurr = m_pRoot;
			for( char c : sLine )
			{
				int iIndex = c - 'a';
				if( pCurr->m_aChildrens[ iIndex ] == nullptr )
					pCurr->m_aChildrens[ iIndex ] = new Node();

				pCurr = pCurr->m_aChildrens[ iIndex ];
				pCurr->m_iCount++;
			}
		}

		string FindCommun( string& sResult,Node* pCurr, int N )
		{
			for( int i = 0; i < 26; ++i )
			{
				if( pCurr->m_aChildrens[ i ] != nullptr && pCurr->m_aChildrens[ i ]->m_iCount == N )
				{
					sResult += ( 'a' + i );
					return FindCommun( sResult,pCurr->m_aChildrens[ i ],N );
				}
			}
			return sResult;
		}
	};

	string longestCommonPrefix( vector<string>& strs )
	{
		TrieNode m_oTrieNode;
		for( int i = 0; i < strs.size(); ++i )
		{
			if( strs[ i ].empty() )
				return "";
			m_oTrieNode.Insert( strs[ i ] );
		}

		string sResult = "";
		Node* pCurr = m_oTrieNode.m_pRoot;
		return m_oTrieNode.FindCommun( sResult,pCurr,strs.size() );
	}
};
