#include"header.h"
void add_end(struct st **head)
{
	struct st *newnode,*temp;
	newnode=(struct st*)malloc(sizeof(struct st));
	printf("enter the name:");
	scanf(" %s",newnode->n);
	printf("enter the percentage:");
	scanf("%f",&newnode->percent);
        if(*head==0)
	{
		newnode->roll_no=1;
		*head=newnode;
	}
	else
	{
	   struct st *temp=*head;
	   while(temp->next!=NULL)
		   temp=temp->next;
	   newnode->roll_no = temp->roll_no+1;
	    temp->next = newnode;
	}


}
