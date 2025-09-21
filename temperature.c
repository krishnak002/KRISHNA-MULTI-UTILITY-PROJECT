#include<stdio.h>
int main()
{
	int c;
	printf("Enter Temperature:");
	scanf("%d",&c);
	float F=(1.8*c)+32;
	printf("\n temperature in celsius is: %d",c);
	printf("\n temperature in farenheit is : %.1f",F);
	return 0;
}