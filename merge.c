#include<stdio.h>      
/*void postfix(int arr[],int postfix[],int n){
	postfix[n-1]=arr[n-1];
	int i;
	for(i=n-2;i>=0;i--){
		postfix[i]=postfix[i-1]+arr[i];
		
	}
	
}
int main(){
	int arr[]={3,1,4,7,5};
	int ans[5];
	int n=sizeof(arr)/sizeof(arr[0]);
	prefix(arr,ans,n);
	int i;
	for(i=0;i<n;i++){	
		printf("%d ",ans[i]);
	}
}       //prefix code*/
/*void hanoi(int n,char from,char to,char rod){
	if(n==1){
		printf("disk 1: %c->%c\n",from,to);
		return;
		
	}
	hanoi(n-1,from,rod,to);
	printf("disk %d:%c->%c\n",n,from,to);
	hanoi(n-1,to,rod,from);
	
}
int main(){
	hanoi(3,'A','B','C');
}  //tower of hanoi , time complexity 2^n-1,space complexity ==>0(n)*/

