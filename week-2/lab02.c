#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(void) {
    char Tickets[5], Moneys[10];
    int Tic;
    float price;
    
    fgets(Tickets, 5, stdin);
    int Ticket_1 = atoi(Tickets);
    
    fgets(Moneys, 10, stdin);
    float Moneys_1 = atof(Moneys);
    

    if (Ticket_1 == 1) {
        price = Moneys_1 - (Moneys_1 * 0.1);
        printf("You get 10 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 - 1;
        printf("And you have %d stickers left.", Tic);
    } else if (Ticket_1 == 2) {
        price = Moneys_1 - (Moneys_1 * 0.15);
        printf("You get 15 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 - 2;
        printf("And you have %d stickers left.", Tic);
    } else if (Ticket_1 > 2 && Ticket_1 < 6) {
        price = Moneys_1 - (Moneys_1 * 0.2);
        printf("You get 20 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 - 3;
        printf("And you have %d stickers left.", Tic);
    } else if (Ticket_1 > 5 && Ticket_1 < 9) {
        price = Moneys_1 - (Moneys_1 * 0.3);
        printf("You get 30 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 - 6;
        printf("And you have %d stickers left.", Tic);
    } else if (Ticket_1 >= 9) {
        price = Moneys_1 - (Moneys_1 * 0.4);
        printf("You get 40 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 - 9;
        printf("And you have %d stickers left.", Tic);
    } else {
        price = Moneys_1;
        printf("You get 0 percents discount.\n");
        printf("Total amount due is %.2f Baht.\n", price);
        Tic = Ticket_1 ;
        printf("And you have %d stickers left.", Tic);
    }
             
    
}