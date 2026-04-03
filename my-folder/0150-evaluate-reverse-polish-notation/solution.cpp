class Solution {
public:
    enum Operation
    {
        ADD,
        MULTIPLY,
        DIVIDE,
        MINUS
    };

    void popAndShrink(  vector< int>& evolution,Operation oOperation, vector< int>::iterator it )
    {
        int iFirstOperator = evolution[ evolution.size() - 2 ];
        int iSecondOperator = evolution[ evolution.size() - 1 ];
        switch ( oOperation )
        {
            case ADD:
                iFirstOperator += iSecondOperator;
                break;
            case MULTIPLY:
                iFirstOperator *= iSecondOperator;
                break;
            case DIVIDE:
                iFirstOperator /= iSecondOperator;
                break;
            case MINUS:
                iFirstOperator -= iSecondOperator;
                break;
        }
        evolution[ evolution.size() - 2 ] = iFirstOperator;
        evolution.pop_back();
    }
    int evalRPN(  vector< string>& tokens )
    {
        vector<int> evolution;
        vector< string> sOperatorChar = { "+","/","*","-" };
        
        for(  vector< string>::iterator it = tokens.begin(); it != tokens.end(); ++it )
        {
            if( *it == "+" )
                popAndShrink( evolution, ADD, evolution.end() );
            else if( *it == "/" )
                popAndShrink( evolution,DIVIDE,evolution.end() );
            else if( *it == "*" )
                popAndShrink( evolution,MULTIPLY,evolution.end() );
            else if (*it == "-" )
                popAndShrink( evolution,MINUS,evolution.end() );
            else
                evolution.push_back( std::stoi( *( it ) ) );
        }
        return evolution[0];
    }
};
