#include <stdio.h>
#include <math.h>
#include "some_functions.h"

int main ()
{
    //char A[15] = "ABCD";
    char B[15] = "1234";
    //my_getline (B);
    // my_strncat (A, B, 6); 
    FILE *stream = fopen ("input.txt", "r");
    my_fgets (B, 16, stream);
    puts (B);
    // printf ("%d\n", atoi(B));
    return 0;
}

