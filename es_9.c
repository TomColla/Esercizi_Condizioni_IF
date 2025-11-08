#include<stdio.h>
#include<stdlib.h>

int n;

int main(){
    printf("Inserisci un numero: ");
    scanf("%d", &n);
    if (1<n<100 || n<0){
        printf("%d soddisfa le condizioni\n", n);
    }
    return 0;
}