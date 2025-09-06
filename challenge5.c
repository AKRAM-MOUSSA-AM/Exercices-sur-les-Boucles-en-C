#include<stdio.h>
int main(){
    int basse,expo,resultat=1;
    int i;
    printf("entre la basse ");
    scanf("%d",&basse);
    printf("entre lEXPO ");
    scanf("%d",&expo);
    if(expo==0){
        resultat=1;
    }
    else if(expo>0){ 
        i=1;
        while (i<=expo)
        {resultat*=basse;
            i++;
        }
    }
        else {
            i=1;
            while (i<=-expo)
            { resultat*=basse;
                i++;
            }
                    printf("%d^%d = 1/%d \n", basse, expo, resultat);

        }
        
            printf("%d^%d = %d\n", basse, expo, resultat);

    }
    