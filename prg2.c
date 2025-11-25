#include<stdio.h>
void sort_array(int ary[],int size)
{
	int temp=0;
	for(i=0;i<size;i++)
	{
		for(int j=i+1;j<size;j++)
		{
			if(ary[i]>ary[j])
			{
				temp=ary[i];
				ary[i]=ary[j];
				ary[j]=temp;
			}
		}
	}
}
void display_array(int ary[],int size)
{
	printf("array elements are:");
	for (int i=0;i<size;i++)
	{
		printf("%d",ary[i]);
	}
	printf("/n");
	
				
}
void merge_array(int a1[],int a2[],int a3[],int size1,int size2)
{
	int i;		
	for (i=0;i<size1;i++)
	{
		a3[i]=a1[i];
	}
	for (int j=0;j<size2;j++)
	{
		a3[i]=a2[j];
			i++;

	}
}
int main()
{
	int i,a1[10],a2[10],a3[20],n,o,size;
	printf("enter the limt of first array:");
	scanf("%d",&n);
	if(n<=10)
	{
		printf("enter the a1 elements");
		for(int i=0;i<n;i++)
		{
			scanf("%d",a1[i]);
		} 
		display_array(n,o);
	}
	else
	{
		print("error");
		
	}
	
	
	printf("enter the limit of second array");
	scanf("%d",&o);
	if (o<=10)
	{
	printf("enter the a2 elements");
	for(int i=0;i<o;i++)
	{
	 	scanf("%d",&a2[i]);
	}
	
	display_array(a2,o);
	else
	{
		print("error");
	}
	printf("sorted first\n");
	sort(a1,n);
	display_array(a1,n);
	printf("sorted second\n");
	sort(a2,o);
	display_array(a2,o);
	size=n+o;
	printf("merged array\n");
	merge(a1,a2,a3,n,o);
	sort(a3,size)
	display_array(a3,size);
	
return(0);	
}


