#include<stdio.h>
#include<stdlib.h>

int n;

int main(){
    printf("Inserisci un numero: ");
    scanf("%d", &n);
    if (n>0){
        printf("%d e' positivo\n", n);
    } else if (n<0){
        printf("%d e' negativo\n", n);
    } else {
        printf("%d e' nullo\n", n);
    }
    return 0;
}