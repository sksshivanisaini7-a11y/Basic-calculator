#include<stdio.h>
#include<conio.h>
main()
{
clrscr();
float a;
float b;
char op;
float ans;
printf("Enter your first numer:");
scanf(" %f",&a);

printf("Enter your operation:");
scanf(" %c",&op);

printf("Enter the second number:");
scanf("%f",&b);

switch(op)
{
case '-':
ans = a-b;
printf("%f",ans);
break;

case '+':
ans=a+b;
printf("%f",ans);
break;

case '*':
ans =  a*b;
printf("%f",ans);
break;

case '/':
ans = a/b;
printf("%f",ans);
break;

default:
printf("This operationn is not valid");
}
getch();
}