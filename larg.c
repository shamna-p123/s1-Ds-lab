#include<stdio.h>
int main()
{
int largest=0;
int i=1;
int n1;
while(i<=5)
{
printf("enter a number");
scanf("%d",&n1);
if(n1>largest)
{
largest=n1;
}
i=i+1;
}
printf("the largest is %d",largest);
}

