//Wap one program for 

//i. Factorial of a given number. 
//ii. X^Y.
/*#include<stdio.h>
int fact(int n){
	int f=1,i;
	for (i=1;i<=n;i++){
		f=f*i;
		
	}
	return f;
	
}
int main(){
	int num;
	scanf("%d",&num);
	int result=fact(num);
	printf("factorial is:%d\n",result);
	return 0;
}*/
#include<stdio.h>
#include<math.h>
int power(int a, int b){
	int result=pow(a,b);
	return result;
}
int main(){
	int a,b;
	
	int result=power(2,6);
	printf("power:%d\n",result);
	return 0;
}



