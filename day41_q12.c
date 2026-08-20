#include <stdio.h>
#include <stdlib.h>

#define SENTINEL -1

int main(void) {
    int next;
    int min;
    int max;

    printf( "Enter a series of positive integers,\n" );
    printf( "terminated by %d:\n", SENTINEL );
    scanf( "%d", &next );

    min = max = next;
    while( next != SENTINEL ) {
        if( next > max )
            max = next;
        else if( next < min )
            min = next;

        scanf( "%d", &next );
    }

    if( max == SENTINEL )
        printf( "ERROR: no data entered!\n" );
    else
        printf( "Minimum value: %d, maximum value: %d\n", min, max );

    system( "PAUSE" );
    return 0;
}
