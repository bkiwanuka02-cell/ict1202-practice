#include<stdio.h>
/*Rainfall: we have used the else-if ladder to check ranges
Crop: we have used the switch statements
This is because it separated the advice from the crop tips*/
int main(void)
{
	int rain,crop,month;
	
	printf("PLANTING ADVISOR - BREAKOUT ROOM 4\n");
	printf("---------------------------------\n");
	
	printf("Rainfall the previous week (mm, 0 to 300): ");
	if(scanf("%d",&rain) != 1 || rain < 0 || rain > 300)
	{
		printf("Rainfall must be a whole number from 0 to 300.\n");
		return 1;
	}
	
	printf("Crop (1-Maize, 2-Beans,3-Coffee,4-Matooke,5-cassava): ");
	if(scanf("%d",&crop) != 1 || crop < 1 || crop > 5)
	{
		printf("Crop must be 1,2,3,4 or 5.\n");
		return 1;
	}
	
	printf("Month (1-12): ");
    if (scanf("%d", &month) != 1 || month < 1 || month > 12)
    {
        printf("Month must be a whole number from 1 to 12.\n");
        return 1;
    }
    
	if (month >= 6 && month <= 8)
    {
        printf("Dry season: plan to water.\n");
    }
	
	if(rain >= 0 && rain <= 9)
	    {
	    	printf("Too dry: do not plant. Water young plants.\n");
		}
	else if (rain >= 10 && rain <= 24)
		{
			printf("Light rain: plant only if you can water.\n");
		}
	else if (rain >=25 && rain <=60)
		{
			printf("Good rain: plant now.\n");
		}
		
	else if (rain >=61 && rain <= 300)
		{
			printf("Heavy rain: wait, and clear the drainage.\n");
		}
		
		
	switch (crop)
	{
		case 1:
			printf("Tip: weed the maize after 3 weeks.\n");
			break;
		case 2:
			printf("Tip: beans must not stand in water.\n");
			break;
		case 3:
			printf("Tip: mulch around the coffee trees.\n");
			break;
		case 4:
			printf("Tip: remove extra matooke suckers.\n");
			break;
		case 5:
			printf("Tip: plant cassava cuttings at an angle.\n");
			break;
		default:
			printf("Crop must be 1,2,3 or 4.\n");
			return 1;
	}
		
	return 0;
}
