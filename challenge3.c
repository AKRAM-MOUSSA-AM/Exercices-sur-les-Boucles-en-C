#include<stdio.h>
int main(){
int n,i;
int somme = 0,V;


printf("entre la valeur de n ");
scanf("%d",&n);
    i=1;
    while (i<n)
    {  
        somme=somme+i;
       
        i++;
         printf("%d + %d = %d \n",somme,i,somme+i);
    }
    
     V=n*(n+1)/2;
     printf("%d",V);

}
     



       
