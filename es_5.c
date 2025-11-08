#include<stdio.h>
#include<stdlib.h>

int k;

int main(){
    printf("Inserisci un numero: ");
    scanf("%d", &k);
    if (k>0 && (k%3)==0){
        printf("Numero confermato\n");
    }
    return 0;
}