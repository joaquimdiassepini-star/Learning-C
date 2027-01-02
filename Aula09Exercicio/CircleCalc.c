#include <stdio.h>
#include <math.h>

int main(){
   /*
   Area:  PI vezes a potencia do raio por 2
   Surface Area: 4 vezes PI vezes a potencia do raio por 2
   volume: 4 dividido por 3 vezes pi vezes a potencia do raio por 3
   */ 

    double radius = 0;
    double area = 0;
    double surfaceArea = 0;
    double volume = 0;
    double const PI = 3.14159;

    printf("Enter the radius: ");
    scanf("%lf", &radius);

    area = PI * pow(radius, 2);
    surfaceArea = (4 * PI) * pow(radius, 2);
    volume = (4.0 / 3.0)* PI * pow(radius, 3);

    printf("Area: %.2lf\n", area);
    printf("surfaceArea: %.2lf\n", surfaceArea);
    printf("volume: %.2lf\n", volume);

}