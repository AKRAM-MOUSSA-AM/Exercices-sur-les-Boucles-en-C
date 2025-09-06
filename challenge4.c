#include<stdio.h>
int main(){
    int n,i;
    int impair;
    printf("entr le nombre ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        impair = 2*i-1;
        printf("%d ",impair);
        /* code */
    }
}