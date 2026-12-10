//pointers
/*#include<stdio.h>
int main(){
	int var=10;
	int * ptr=&var;
	printf("%p",ptr);
	return 0;
	
}*/

//getting value(deference a pointer)
/*#include<stdio.h>
int main(){
	int var=23;
	int*ptr=&var;
	printf("%d",*ptr);
	return 0;
}*/

//constant pointers
/*#include<stdio.h>
int main(){
	int a=50;
	int b=40;
	int* const ptr=&a;
	ptr=&b;
	return 0; 
}*/

//pointer to function
/*#include<stdio.h>
int add(int a,int b){
	return a+b;
}
int main(){
	int(*fptr)(int,int);
	fptr=&add;
	printf("%d",fptr(10,5));
	return 0;
} */

//even,odd count in array
#include<stdio.h>
int main(){
	int n=10;
	int arr[]={1,2,3,4,5,6,7,8,9,10};
	int*ptr;
	ptr=arr;
	int count_even=0;
	int count_odd=0;
	int i;
	for(i=0;i<n;i++){
		if(*ptr%2==0){
			count_even++;
		}
		if(*ptr%2!=0){
			count_odd++;
			
		}
		ptr++;
		
	}
	printf("%d\n",count_even);
	printf("%d",count_odd);
	return 0;
}


