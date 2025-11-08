#include<stdio.h>
#include<stdlib.h>

float n;

int main(){
    printf("Inserisci un numero: ");
    scanf("%f", &n);
    if (n > 0){
        printf("Il numero e' positivo\n");
    }
    return 0;
}