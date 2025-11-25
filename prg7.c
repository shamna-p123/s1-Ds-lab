#include<stdio.h>
#include<stdlib.h>
#define max_size 5
int counter=0
struct stack
{
	int data;
	struct stack *link;
};
struct stack *TOP=NULL;
void push(int item)
{
	struct stack *newnode;
	newnode=(struct stack *)malloc(sizeof(struct stack));
	newnode->data=item;
	newnode->link=NULL;
	
	if(TOP==NULL)
	{
		TOP=newnode;
	}
	else
	{
		if(counter < MAX_SIZE)
		{
			newnode->link=TOP;
			TOP=newnode;
			counter=counter+1;
		}
	
	else
		printf("stack is full");
	}
	
}
void pop()
{
	struct stack *ptr;
	if (TOP==NULL)
	{
		printf("deletion is not possible");
	}
	else
	{
		ptr=TOP;
		TOP=TOP->link;
		free(ptr);
	}
}
void traverselist()
{
	struct stack *ptr;
	ptr=TOP;
	while(ptr!=NULL)
	{
		printf("%d\n",ptr->data);
		ptr=ptr->link;
	}
}

