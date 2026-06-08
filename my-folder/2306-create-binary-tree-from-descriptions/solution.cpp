class Solution {
public:
	TreeNode* createBinaryTree( vector<vector<int>>& descriptions )
	{
		unordered_map<int, TreeNode* > map;
		unordered_set<int> childs;
		for( int i = 0; i < descriptions.size(); ++i )
		{
			int test = descriptions[ i ][ 0 ];
			auto it = map.find( descriptions[ i ][ 0 ] );
			if( it == map.end() )
			{
				TreeNode* pNode = new TreeNode( descriptions[ i ][ 0 ] );
				it = map.find( descriptions[ i ][ 1 ] );
				if( it != map.end() )
				{
					if( descriptions[ i ][ 2 ] == true )
						pNode->left = ( *it ).second;
					else
						pNode->right = ( *it ).second;
					childs.insert( descriptions[ i ][ 1 ] );
				}
				else
				{
					if( descriptions[ i ][ 2 ] == true )
					{
						pNode->left = new TreeNode( descriptions[ i ][ 1 ] );
						map.insert( { descriptions[ i ][ 1 ], pNode->left } );
					}
					else
					{
						pNode->right = new TreeNode( descriptions[ i ][ 1 ] );
						map.insert( { descriptions[ i ][ 1 ], pNode->right } );
					}
				}
				map.insert( { pNode->val, pNode } );
			}
			else
			{
				auto child = map.find( descriptions[ i ][ 1 ] );
				if( child == map.end() )
				{
					if( descriptions[ i ][ 2 ] == true )
					{
						( *it ).second->left = new TreeNode( descriptions[ i ][ 1 ] );
						map.insert( { descriptions[ i ][ 1 ], ( *it ).second->left } );
					}
					else
					{
						( *it ).second->right = new TreeNode( descriptions[ i ][ 1 ] );
						map.insert( { descriptions[ i ][ 1 ], ( *it ).second->right } );
					}
				}
				else
				{
					if( descriptions[ i ][ 2 ] == true )
						( *it ).second->left = (*child ).second;
					else
						( *it ).second->right = ( *child ).second;
				}
			}
			childs.insert( descriptions[ i ][ 1 ] );
		}
		for( int i = 0; i < descriptions.size(); ++i )
		{
			if( childs.find( descriptions[i][0] ) == childs.end() )
			{
				auto it = map.find( descriptions[ i ][ 0 ] );
				return ( *it ).second;
			}
		}
		return nullptr;
	}
};
