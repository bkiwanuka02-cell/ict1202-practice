#include<stdio.h>
#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING_PRICE 200
int main(void)
{
	int rolex, eggs, takeaway;
	int rolex_cost, egg_cost, packing, total;
	printf("NUMBER OF ROLEX: ");
	scanf("%d",&rolex);
	printf("EXTRA EGGS REQUESTED: ");
	scanf("%d",&eggs);
	printf("Takeaway (1 = yes, 0 = no): ");
	scanf("%d",&takeaway);
	rolex_cost = rolex * ROLEX_PRICE;
	packing = takeaway * PACKING_PRICE;
	egg_cost = eggs * EGG_PRICE;
	total = rolex_cost + egg_cost + packing;
	
	printf("\nMAMA SARAH'S ROLEX\n");
	printf("----------------------------\n");
	printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
	printf("Eggs x %d:\t%d\n", eggs, egg_cost);
	printf("Packing:\t%d\n", packing);
	printf("TOTAL:\t\t%d\n", total);
	
	return 0;
}
