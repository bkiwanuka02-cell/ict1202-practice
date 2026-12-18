#include<stdio.h>
int main(void)
{
	int marks;
	printf("ENTER YOUR MARKS: ");
	scanf("%d",&marks);
	
	if(marks >= 50 && marks <= 100)
	{
		printf("You Have Passed!");
	    printf("\nCongratulations!");
	}
	   
	else if(marks >=0 && marks <= 49)
	{
		printf("You Have Failed!");
	    printf("\nBetter Luck Next Time!");
	}
	else
	    printf("Invalid Input!\nMarks have to be between 0 and 100");
	    
	return 0;
}
