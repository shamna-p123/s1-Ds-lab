#include<stdio.h>
int main()
{
        int a[50],sum=0,i,n;
        printf("enter the number");
        scanf("%d",&n);
        if(n>50)
        {
		printf("out of limit");
        }
	else
	{	
		printf("enter the array elements");
		for(i=0;i<n;i++)
		{
			scanf("%d",&a[i]);
		}
		for(i=0;i<n;i++)
		{
			sum=sum+a[i];
		}
		printf("sum is %d",sum);
	}
return(0);
}
  
            
