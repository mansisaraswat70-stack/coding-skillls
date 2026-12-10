#include<stdio.h>
#include<stdlib.h>
int main(){
	int n, i;
	printf("enter the size of array");
	scanf("%d",&n);
	int *arr=malloc(n*sizeof(int));
	if(arr==NULL){
		printf("memory allocation/n");
		return 1;
	}
	printf("enter a element");
	
	for( i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	// for(int i=0; i<n-1; i++)
    // {
    //     for(int j=0; j<n-i-1; j++)
    //     {
    //         if(arr[j]> arr[j+1])
    //         {
    //             int k= arr[j];
    //             arr[j]=arr[j+1];
    //             arr[j+1]= k; 
    //         }
    //     }
    // }

    // 1 32 56 67 67  ==> 5 9
	
	for( i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
    int *temp = arr;
    temp=realloc(n*10, sizeof(int));
      if(temp==NULL){
        printf("memory allocation failed\n");
      }
	free(arr);
	return 0;
}
