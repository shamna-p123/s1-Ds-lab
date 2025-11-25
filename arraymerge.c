#include<stdio.h>
void display_array(int ary[],int size)
{
printf("array elements are:");
for (int i=0;i<size;i++)
printf("%d",ary[i]);
}
int main()
{
int a1[10],a2[10],a3[20],n,o,p;
printf("enter the limt of first array");
scanf("%d",&n);
if(n<=10)
{
printf("enter the a1 elements");
for(int i=0;i<n;i++)
{
scanf("%d",a1[i]);
}
printf("enter the limit of second array");
scanf("%d",&o);
printf("enter the a2 elements");
for(int i=0;i<o;i++)
{
scanf("%d",a2[i]);
}


