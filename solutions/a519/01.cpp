#include<iostream>

using namespace std;

int main()

{
    long long int K[ 100 ];

    int m;



    K[ 1 ] = 1 , K[ 2 ] = 2;



    for( int i = 3 ; i < 100 ; i++ )  K[ i ] = K[ i - 1 ] + K[ i - 2 ];

    

    while( cin >> m )

    {
        if( m == 0 )  break;



        else  cout << K[ m ] << endl;

    }

        return 0;

}
