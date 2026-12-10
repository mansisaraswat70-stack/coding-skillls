#include <stdio.h>
/*void nnumber(int n){ without loop
    printf("%d",n);
    nnumber(n-1);
}

int main()
{
    int n=56;
    nnumber(n);
    return 0;
}*/
/*void nnumber(int n){             with loop
    for(int i=n;i>0;i++){
        printf("%d",i);
    }
}
int main(){
    int n=50;
    nnumber(n);
    return 0;
}*/
//1 to n print using recurssion
void print(int num, int N){
    if(num==N)
    return ;
    printf("%d",num);
    print(num+1,N);
}
int main(){
    int N,n;
    scanf("%d%d",&N,&n);
    print(N,n);
    return 0;
}

