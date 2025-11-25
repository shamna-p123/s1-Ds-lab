#include<stdio.h>
#define max_size 10
int S[max_size], TOP = -1,choice;
void push(int item)
{ 	 
	if (TOP >=max_size-1)
	    	 printf("stack is full.\n");
	else 
	{
		TOP=TOP+1;
		S[TOP]=item;
		printf("%d is pushed successfully.\n",item);
	}
}
void pop()
{
	int item;
	if(TOP < 0)
	        printf("stack is empty.\n");
	else
	{ 
		item=S[TOP];
		TOP=TOP-1;
		printf("The item %d is popped.\n",item);
	}
}
void display()
{
	
	printf("stack elements are");
	for(int i=TOP; i>=0; i--)
	{
		printf("%d ",S[i]);
	}
	printf("\n");	
	
 }
int main()
{
	do
	{
	   	int choice,item;
		printf("1.push\n2.pop\n3.display\n4.exit\n");
		printf("enter your choice: ");
		scanf("%d",&choice);
		switch(choice)
	        {
			case 1:printf("enter the element to push ");
			       scanf("%d",&item);
			       push(item);
    			       break;
			case 2:pop();
                               break;
			case 3:display();
     			       break;
			case 4:break;
			default:printf("invalid .\n");
       				break;
       		}
       	}while(choice!=4);

return(0); 
}
       	
