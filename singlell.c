#include<stdio.h>
#inclued<stdlib.h>
struct node
{
	int data;
	struct node *link;
};
voide createnode()
{
	struct node *newnode
	newnode=(struct node*)malloc(sizeof(struct node));
	newnode->data=10;
	newnode->link=NULL;
	header=newnode;
}
int main()
{	createnode();
	printf("Data:%d",*header=newnode);
	return(0);
}

