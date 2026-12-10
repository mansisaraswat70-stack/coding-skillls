//recursion question
#include<stdio.h>
/*1
int countdigit(int n){
	if(n==0){
		return 0;
	}
	return 1 + countdigit(n/10);
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",countdigit(n));
	
}*/

/*2
int sum(int n){
	if(n==0){
		return 0;
	}
	return (n%10) + sum(n/10);
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",sum(n));
}*/
/*3
int reverse(int n,int rev){
	if(n==0){
		return rev;
	}
	return reverse(n/10,rev*10 + n%10);
	
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",reverse(n,0));
}4*/
/*int product(int n){
	if(n==0){
		return 1;
	}
	return (n%10)*product(n/10);
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",product(n));
}*/
//check palidrome
int reverse(int n,int rev){
	if(n==0){
		return rev;
	}
	reverse(n/10,(rev*10)+ n%10);
	
}
int main(){
	int n;
	scanf("%d",&n);
	int a=0;
	int k= reverse(n,a);
	if(n==k){
		printf("palidrome");
	}
	else{
		printf("not palidrome");
	}

}

