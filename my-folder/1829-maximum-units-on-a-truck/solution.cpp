class Solution {
public:
    void SortUnits( vector<vector<int>>& boxTypes)
    {
        sort( boxTypes.begin(), boxTypes.end(), []( const vector<int>& a, const vector<int>& b ) { return a[1] > b[1]; });
    }

    int maximumUnits( vector<vector<int>>& boxTypes,int truckSize ) 
    {
        SortUnits( boxTypes );

        int iUnitTotal = 0;
        for( int i = 0; i < boxTypes.size(); ++i )
        {
            int iBoxToTake = min( truckSize, boxTypes[ i ][ 0 ] );
            iUnitTotal += iBoxToTake * boxTypes[i][1];
            truckSize -= iBoxToTake;
        }
        return iUnitTotal;
    }
};
