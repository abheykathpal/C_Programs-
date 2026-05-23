//Write a C program to make a Basic Calculator
#include<stdio.h>
#include<conio.h>
void main()
{
    int n1,n2,add,sub,mul,div;
    printf("Enter first Number=");
    scanf("%d",&n1);
    printf("Enter Second Number=");
    scanf("%d",&n2);
    add=n1+n2;
    sub=n1-n2;
    mul=n1*n2;
    div=n1/n2;
    printf("Sum of two Numbers is %d\n",add);
    printf("Substraction of two Numbers is %d\n",sub);
    printf("Multiplication of two Numbers is %d\n",mul);
    printf("Division of two Numbers is %d\n",div);
    getch();
}