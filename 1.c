// Write a C program to print Sum of two numbers
#include<stdio.h>
#include<conio.h>
void main()
{
    int a,b,c;
    printf("Enter First Number=");
    scanf("%d",&a);
    printf("Enter Second Number=");
    scanf("%d",&b);
    c=a+b;
    printf("Sum of two Numbers is %d",c);
}


// gcc hello.c -o hello   # Compile
// ./hello                # Run (Linux/Mac/Windows)