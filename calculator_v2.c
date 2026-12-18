#include<stdio.h>
int main(void)
{
	float num1,num2,result;
	int option;
	int valid = 1;
	
	printf("ENTER FIRST NUMBER: ");
	scanf("%f",&num1);
	printf("ENTER SECOND NUMBER: ");
	scanf("%f",&num2);
	
	printf("\nOPERATIONS AVAILABLE: ");
	printf("\n 1-ADD,2-SUBTRACT,3-DIVIDE,4-MULTIPLY\n");
	printf("\nENTER YOUR OPTION HERE: ");
	scanf("%d",&option);
	
	if(option == 1)
		result = num1 + num2;
	else if(option == 2)
		result = num1 - num2;
	else if (option == 3) 
	{
        if (num2 == 0.0f) 
		{
            printf("Cannot divide by zero!\n");
            valid = 0;
        } else 
			{
            result = num1 / num2;
          	}
    }
    else if (option == 4)
        result = num1 * num2;
    else {
        printf("Invalid Input!!\n");
        valid = 0;
    }

    if (valid)
        printf("RESULT = %.2f\n", result);

	return 0;
}
