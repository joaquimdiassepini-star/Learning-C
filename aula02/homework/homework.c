#include <stdio.h>
#include <stdbool.h>

// Please, DON'T CALL THA POLICIA

int main() {
    // int
    int myAge = 11;
    printf("I am %d years old\n", myAge);
    
    // float
    float phi = 1.6180;
    printf("The value of phi is %f\n", phi);

    // double
    double idk = 3.141598716;
    printf("%lf\n", idk);

    // Chars
    char FavoriteLetter = 'L';
    printf("My favorite letter is %c\n", FavoriteLetter);

    // List of Chars
    char name[] = "JDSdev";
    printf("My name is %s\n", name);

    // Bools
    bool Unemployed = 0;
    if(Unemployed){
        printf("Cool\n");
    }
    else{
        printf("Cool\n");
    }

    return 0;
}