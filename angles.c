#include<stdio.h>

int main()
{

    int Angle1,Angle2,Angle3;

    printf("Enter value of First Angle: ");
    scanf("%d",&Angle1);

    printf("Enter value of Second Angle: ");
    scanf("%d",&Angle2);

    Angle3=180-(Angle1+Angle2);

    printf("\nFirst Angle: %d",Angle1);
    printf("\nSecond Angle: %d",Angle2);
    printf("\nThird Angle: %d",Angle3);

    return 0;
}