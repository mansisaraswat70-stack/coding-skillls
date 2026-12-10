//print no bw 10 to 20 using for loop
/*#include<stdio.h>
int main()
{
	int a;
	 for( a=10;a<20;a=a+1){
		printf("value of a:%d\n",a);
	}
	return 0;
}*/

//Develop a program to print a Table of N.*(e.g. 2*1=2)(using for loop)
/*#include<stdio.h>
int main(){
	int n,a;
	scanf("%d",&n);
	for (a=1;a<11;a++){
		printf("%d x %d =%d\n",n,a,n*a);
	}
	return 0;
}*/

//Develop a program to display the sum of N natural numbers.(using for loop)
/*#include<stdio.h>
int main(){
	int n,a,sum=0;
	scanf("%d",&n);
	for (a=1;a<=n;a++){
		sum=sum+a;
		
	}
	printf("sum:%d\n",sum);
	return 0;
	
}*/

//Develop a program to find the Factorial of a given number
/*#include<stdio.h>
int main(){
	int n,a,f;
	scanf("%d",&n);
	for(a=1;a<=n;a++){
		f=f*a;
		
	}
	printf("factorial of %d is:%d\n",n,f);
	return 0;
}*/

//Develop a program to generate Fibonacci series of N numbers
#include<stdio.h>
int main(){
	int n,i=1;
	scanf("%d",&n);
	int a=0,b=1,c;
	for(i=1;i<=n;i++){
		a=b;
		b=c;
		c=a+b;
	}
	return 0;
}


