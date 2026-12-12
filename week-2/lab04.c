#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void){
    char Tax[10];
    
    fgets(Tax, 10, stdin);
    float Taxes = atof(Tax);

    if (Taxes >= 0 && Taxes <= 300000.00) {
        float Tax_check = Taxes * 0.05;
        printf("%.2f", Tax_check);
    } else if (Taxes > 300000.00) {
        float Tax_check1 = Taxes - 300000;
        float Tax_check = 300000 * 0.05;
        float Tax_check2 = Tax_check1 * 0.1;
        float sum = Tax_check + Tax_check2;
        printf("%.2f", sum);
    } else {
        printf("Error: Salary must be greater or equal to 0");
    }
}