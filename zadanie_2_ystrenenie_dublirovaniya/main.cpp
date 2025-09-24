#include <iostream>

void calculate( int a, int b, int c )
{
    for ( int i = 0; i < b; i++ )
    {
        c *= a;
    }

    std::cout << a << " to a degree " << b << " = " << c << std::endl;
}

int main( int argc, char** argv )
{
    calculate( 5, 2, 1 );
    calculate( 3, 3, 1 );
    calculate( 4, 4, 1 );

    return 0;
}