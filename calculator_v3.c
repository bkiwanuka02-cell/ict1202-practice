#include<stdio.h>
int main(void)
{
	float num1,num2,result;
	int option;
	int valid =1;
	
	printf("ENTER FIRST NUMBER: ");
	scanf("%f",&num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f",&num2);
	
	printf("\nOPERATIONS AVAILABLE: ");
	printf("\n 1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
	printf("\nENTER YOUR OPTION HERE: ");
	scanf("%d",&option);
	
	switch(option)
	{
		case 1:
			result = num1 + num2;
			break;
		case 2:
			result = num1 - num2;
			break;
		case 3:
			if(num2 == 0.0f)
			{
				printf("\nCannot divide by zero!\n");
				valid = 0;
			}
			else
			{
				result = num1 / num2;
			}
			break;
		case 4:
			result = num1 * num2;
			break;
		default:
			printf("\nInvalid Input!!\nEnter Options 1-4");
			valid = 0;
			break;
	}
	if(valid)
		printf("\nRESULT = %.2f", result);
		
	return 0;
}
