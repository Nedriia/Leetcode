class Solution {
public:
    vector< string> result;
    int k = -1;

    void Push( const int iValue, vector<int>& iStack )
    {
        iStack.push_back( iValue );
        result.push_back( "Push" );
        ++k;
    }
    void Pop( vector<int>& iStack )
    {
        iStack.pop_back();
        result.push_back( "Pop" );
        --k;
    }
    vector< string> buildArray( vector<int>& target,int n ) 
    {
        vector<int> stack;
        for( int i = 0; i <= n; ++i )
        {
            if( stack.empty() )
                Push( i + 1,stack);
            else
            {
                if( stack.back() == target[ k ] && target.size() == stack.size() )
                    break;

                if( stack.back() != target[ k ] )
                {
                    Pop( stack );
                    --i;
                }
                else
                    Push( i + 1,stack );
            }
        }
        return result;
    }
};
