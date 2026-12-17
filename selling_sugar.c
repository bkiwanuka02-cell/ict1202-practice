#include<stdio.h>
#define PRICE 4500 //have used #define but can also use const inst
int main(void)
{
	int kilograms, price, cash, cost, change;
	printf("ENTER NUMBER OF KILOGRAMS: ");
	scanf("%d",&kilograms);
	printf("ENTER CASH PAID: ");
	scanf("%d",&cash);
	cost = kilograms * PRICE;
	change = cash - cost;
	printf("COST: %d", cost);
	printf("\nCHANGE: %d", change);
	return 0;
}
