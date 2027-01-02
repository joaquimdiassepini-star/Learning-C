#include <stdio.h>

/* 
   WAIT! This isn't a calculator!
   Tell that it is a calculator atracts the stars on github (or it doesn't)!
*/

int main() {
    float x = 6.0;
    float z = 7.0;
    float y = 124.1098;

    z += 3.1415;
    x *= z;

    y = x + z;

    printf("Num: %f", y);

}