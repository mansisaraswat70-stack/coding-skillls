#include<stdio.h>
#define SIZE 10
int arr[SIZE];
int top=-1;
void push(int x){
	if(top==SIZE-1){
		printf("stack overflow\n");
		return;
		
	}
	top++;
	arr[top]=x;
}
int pop(){
	if(top==-1){
		printf("stack underflow\n");
		return;
	}
	int value=arr[top];
	top--;
	return value;
	
}
int peek(){
	if(top==-1){
		printf("stack empty");
		return -1;
	}
	return arr[top];
}
int issize(){
	return top+1;
}
int main(){
	push(10);
	push(20);
	push(30);
	printf("%d\n",peek());
	printf("%d\n",pop());
	printf("%d\n",issize());
	
	
	return 0;
}
    

