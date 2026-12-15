#include <stdio.h>
#include <stdbool.h>

int main(){

    // variables = A reusable container for a value.
    //             behaves as if it were the value it contains.

    // Intigers %d (decimal)
    int age = 67;
    int year = 2026;
    int quantity = 1;

    printf("You are %d years old\n", age);
    printf("The year is %d\n", year);
    printf("You have ordered %d x items\n", quantity);

    // Float %.<nd>f or just %f (float)
    float gpa = 0.0;
    float price = 19.9;
    float temperature = -10.1;

    printf("Your gpa is %.1f\n", gpa);
    printf("The price is $%f\n",  price);
    printf("THe temperature is %f*F\n", temperature);

    // doubles %lf

    double pi = 3.141559265358979;
    double e = 2.7182818284590;

    printf("The value of pi is %.15lf\n", pi);
    printf("The value of e is %.15lf\n", e);

    // Char %c

    char grade = 'A';
    char symbol = '?';
    char currency = '$';

    printf("Your grade is %c\n", grade);
    printf("That'a blunder%c\n", symbol);
    printf("The currency is %c\n", currency);

    // Strings?, no, a list of characters. %s

    char name[] = "JDSdev";
    char food[] = "bread";
    char email[] = "Example27@protonmail.com";

    printf("Hello, %s\n", name);
    printf("Your favorite food is %s\n", food);
    printf("Your email is %s\n", email);

    // B0ol

    bool isOline = true;
    bool isStudent = 1;
    bool forSale = 0;
    
    if(isOline){
        printf("You are On-line\n");
    } 
    else {
        printf("You are off-line\n");
    }
    if(isStudent){
        printf("You are a student\n");
    } 
    else {
        printf("You are not a student\n");
    }
    if(forSale){
        printf("That item is for sale\n");
    } else {
        printf("That item is not for sale");
    }

    return 0;
}
