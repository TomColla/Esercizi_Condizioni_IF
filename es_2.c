#include<stdio.h>
#include<stdlib.h>

int x;

int main(){
    printf("Inserisci un numero: ");
    scanf("%d", &x);
    int n = x%2;
    if (n>0){
        printf("Il numero e' dispari\n");
    } else {
        printf("Il numero e' pari\n");
    }
    return 0;
}