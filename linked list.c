#include<stdio.h>
#include<stdlib.h>
struct Node{
	int data;
	struct Node *next;
};
 int main(){
 	struct Node n1;
 	n1.data=4;
 	n1.next=NULL;
 	printf("%d->",n1.data);
 	printf("NULL");
 	return 0;
 }
