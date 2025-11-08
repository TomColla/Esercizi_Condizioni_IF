#include<stdio.h>
#include<stdlib.h>

int n;

int main(){
    printf("Inserisci il primo numero: ");
    scanf("%d", &n);
    if (10<=n<= 20){
        printf("%d appartiene all'intervallo fra 10 e 20\n", n);
    } else {
        printf("%d non appartiene all'intervallo fra 10 e 20\n", n);
    }
    return 0;
}