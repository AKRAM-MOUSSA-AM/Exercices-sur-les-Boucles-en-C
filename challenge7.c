#include<stdio.h>
int main(){
    int n;
    int reste,inverse=0;
    printf("entre le nombre : ");
    scanf("%d",&n);
    while (n!=0)
    { reste=n%10;
     inverse=inverse*10+reste;
     n=n/10;
     
    }
    printf("l'inverse %d",inverse);
    
}