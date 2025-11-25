#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *link;
};
struct node *header=NULL;
void insertatfront(int item)
{
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->link=NULL;
	
	if(header==NULL)
	{
		header=newnode;
	}
	else
	{
		newnode->link=header;
		header=newnode;
	}
}
void insertatend(int item)
{
	struct node *newnode;
	newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=item;
	newnode->link=NULL;
	if (header==NULL)
	{
		header=newnode;
	}
	else
	{
		struct node *ptr;
		ptr=header;
		while(ptr->link!=NULL)
		{
			ptr=ptr->link;
		}
		ptr->link=newnode;
	}
}
void insertatany(int key,int item)
{ 	
	struct node *ptr,*ptr1;
	ptr=ptr1=header;
	while(ptr!=NULL && ptr->data!=key)
	{
		ptr1=ptr;
		ptr=ptr->link;
		
	}
	if(ptr==NULL)
	{
		printf("key not found,insertion not possible");
	}
	else
	{
		struct node *newnode;
		newnode=(struct node *)malloc(sizeof(struct node));
		newnode->data=item;
		newnode->link=ptr;
		ptr1->link=newnode;
	}
}
		
void traverselist()
{
	struct node *ptr;
	ptr=header;
	while(ptr!=NULL)
	{
		printf("%d\n",ptr->data);
		ptr=ptr->link;
	}
}
void deleteatfirst()
{
	struct node *ptr;
	if (header==NULL)
	{
		printf("deletion is not possible");
	}
	else
	{
		ptr=header;
		header=header->link;
		free(ptr);
	}
}
void deleteatend()
{
	struct node *ptr, *ptr1;
	ptr=header;
	if (header==NULL)
	{
		printf("deletion is not possile");
	}
	else
	{
		while(ptr->link!=NULL)
		{
			ptr1=ptr;
			ptr=ptr->link;
			
		}
		printf("deleted element is %d",ptr->data);
		ptr1->link=NULL;
		free(ptr);
	}
}
void deleteatany(int key)
{ 	
	struct node *ptr,*ptr1;
	ptr=header;
	ptr1=NULL;
	while(ptr!=NULL && ptr->data!=key)
	{
		ptr1=ptr;
		ptr=ptr->link;
		
	}
	if(ptr==NULL)
	{
		printf("key not found,insertion not possible");
	}
	else
	{
		printf("deleted element is %d",ptr->data);
		if(ptr1 !=NULL)
			ptr1->link=ptr->link;
		else
			header=ptr->link;
		free(ptr);
	}
}


int main()
{
int choice,key,item;
do
	{
	   	
		printf("1.insertatfirst\n2.insertatend\n3.insertatany\n4.deleteatfirst\n5.deleteatend\n6.deleteatany\n7.display\n8.exit");
		printf("enter your choice: ");
		scanf("%d",&choice);
		switch(choice)
	        {
			case 1:printf("enter the element to insert at front");
			       scanf("%d",&item);
			       insertatfront(item);
			       printf("the element %d inserted successfully");
    			       break;
			case 2:printf("enter the element to insert at end");
			       scanf("%d",&item);
			       insertatend(item);
			       printf("the element %d inserted successfully");
                               break;
			case 3:printf("enter the key");
			       scanf("%d",&key);
			       printf("enter the element to insert at any");
			       scanf("%d",item);
			       insertatany(key,item);
			       printf("the element %d inserted successfully");
     			       break;
			case 4:
			       deleteatfirst();
			       break;
			case 5:
				deleteatend();
			case 6:
				printf("enter the key");
				scanf("%d",key);
				deleteatany(key);
			case 7:traverselist();	
			       break;
			default:printf("invalid .\n");
       				break;
       		}
       	}while(choice!=8);

	
	return(0);
}

