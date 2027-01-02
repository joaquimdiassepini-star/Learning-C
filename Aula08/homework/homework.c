#include <stdio.h>
#include <math.h>

int main() {
    int x = 67;
    float y = 0;

    y = pow(9, sqrt(round(x)));

    printf("%f", y);
}