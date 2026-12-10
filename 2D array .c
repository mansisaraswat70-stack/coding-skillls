/*#include<stdio.h>  //to print 2D array
int main(){
	int n,m,i,j;
	printf("enter rows:");
	scanf("%d",&n);
	printf("enter columns:");
	scanf("%d",&m);
	int arr[n][m];
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<m;j++){
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}*/

//sum of major diagonal element
/*#include<stdio.h>
int main(){
	int n,m ,sum=0,i,j;
	scanf("%d",&n);
	scanf("%d",&m);
	int arr[n][m];
	for (i=0;i<n;i++){
		for(j=0;j<m;j++){
			scanf("%d",&arr[i][j]);
			if(i==j){
				sum=sum+arr[i][j];
			}
		}
	}
	printf("sum of main diagonal is :%d",sum);
	return 0;
}*/

/*#include<stdio.h>
int main(){
	int n,m ,s1=0,s2=0,i,j;
	scanf("%d",&n);
	scanf("%d",&m);
	int arr[n][m];
	for (i=0;i<n;i++){
		for(j=0;j<m;j++){
			scanf("%d",&arr[i][j]);
		if(i<j){
			s1=s1+arr[i][j];
		}
		else if(i>j){
			s2=s2+arr[i][j];
		}
	}

	
}
    printf("s1:%d\n",s1);
	printf("s2:%d",s2);
    return 0;
}*/

//addition of 2 matrix
/*#include<stdio.h>
int main(){
	int m1[3][3],m2[3][3], m3[3][3],i,j;
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			scanf("%d",&m1[i][j]);
		}
		
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
			scanf("%d",&m2[i][j]);
		}
		
	}
	for(i=0;i<3;i++){
		for(j=0;j<3;j++){
		m3[i][j]=m1[i][j]*m2[i][j];
		printf("%d ",m3[i][j]);
		}
		printf("\n");
		
	}
	return 0;
	
}*/

//transpose of a matrix
#include<stdio.h>
int main(){
	int arr[3][3],arr2[3][3],i,j;
	fo
}
