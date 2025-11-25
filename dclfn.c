#include<stdio.h>
int add(int x,int y)
{
int result;
result=x+y;
return(result);
}
int main()
{
int x,y,result;
printf("enter the first number to add");
scanf("%d",&x);
printf("enter the second number to add");
scanf("%d",&y);
result=add(x,y);
printf("result of addition is %d",result);
return(0);
}
