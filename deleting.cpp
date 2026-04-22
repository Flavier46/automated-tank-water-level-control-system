#include<stdio.h>
#include<stdlib.h>
struct list{
	int data;
	struct list*next;
};
int mai(){
	struct list*head,*second,*third,*temp;
	head=(struct list*)malloc(sizeof(struct list));
	second=(struct list*)malloc(sizeof(struct list));
	third=(struct list*)malloc(sizeof(struct list));
	
	head->data=10;
	head->next=second;
	second->data=20;
	second->next=third;
	third->data=30;
	third->next-NULL;
	
	temp=head;
	while(temp!=NULL){
		printf("%d->",temp->data);
		temp=temp->next;}
		
		temp=head;
		temp=head->data;
		free(temp);
		temp=head;
		printf("after deletion");
		
		while(temp!=NULL){
			printf("%d->",temp->data);
			temp=temp->next;}
			printf("NULL/n");
			return 0;
		}
