#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {

    char A[5], B[5], C[5], D[5];

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    fgets(A, 5, stdin);
    int size = atoi(A);
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");

    fgets(B, 5, stdin);
    int Pepperoni = atoi(B);
    printf("Extra pepperoni? (1=yes, 0=no): ");

    fgets(C, 5, stdin);
    int cheese = atoi(C);
    printf("Extra cheese? (1=yes, 0=no): ");

    fgets(D, 5, stdin);
    int mushroom = atoi(D);
    printf("Extra mushroom? (1=yes, 0=no): ");

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    double diameter = 0
    ;if (size == 1) {
        diameter = 10;
    } else if (size == 2) {
        diameter = 16;
    } else if (size == 3) {
        diameter = 20;
    }

    double fixedcost = 5;
    double basecost = 2;
    double extracost = 0;
    if (Pepperoni == 1) {
         extracost = extracost + 0.5;
    } if (cheese == 1) {
         extracost = extracost + 0.25;
    } if (mushroom == 1) {
        extracost = extracost + 0.30;
    }
    double area = (M_PI * (diameter * diameter)) / 4;
    double cost = fixedcost + (basecost * area) + (extracost * area);
    double price = 1.5 * cost;
    
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
}