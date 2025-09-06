#include <stdio.h>

int main() {
    int n, i;
    long long fact = 1; 

    printf("Entrez un entier positif: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("La factorielle n'existe pas pour les nombres négatifs.\n");
    } else {
        for (i = 1; i <= n; i++) {
            fact *= i; 
        }
        printf("%d! = %lld\n", n, fact);
    }

    return 0;
}
