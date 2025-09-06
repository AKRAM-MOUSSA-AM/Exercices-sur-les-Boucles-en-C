#include<stdio.h>
int main(){
    int n,i;
    printf("entre la valeir de n ");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        printf("%d*%d=%d\n",n,i,n*i);
    }
}