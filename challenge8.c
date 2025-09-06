#include<stdio.h>
int main(){
int n,a=0,b=1;
int i,Fibonacci;
printf("entre le terme 1: ");
scanf("%d",&n);

i=2;
while (i<=n)
{ 
   Fibonacci = a+b ;
   a = b;
b = Fibonacci;
i++;



}
printf("%d",Fibonacci);
   
  
}