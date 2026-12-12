#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    char Angle_1[5], Angle_2[5], Angle_3[5];

    fgets(Angle_1, 5, stdin);
    int A = atoi(Angle_1);

    fgets(Angle_2, 5, stdin);
    int B = atoi(Angle_2);

    fgets(Angle_3, 5, stdin);
    int C = atoi(Angle_3);

    if ((A + B == C || A + C == B || B + C == A) || (A <= 0 || B <= 0 || C <= 0)) {
        printf("invalid");
    } else if (A == B && B == C) {
        printf("equilateral");
    } else if (A == B || B == C || A == C) {
        printf("isosceles");
    } else {
        printf("scalene");
    }
}