#include<stdio.h>
int main(){
    int n,comptur=0;
printf("entre le nombre : ");
scanf("%d",&n);
if(n==0){
    printf("les totale de chifre est : %d",comptur);

}
else{
    comptur=0;
    while (n>0)
    {  comptur++;
        n=n/10;
       
    }
       
 printf("les totale de chifre est : %d",comptur);

}
}