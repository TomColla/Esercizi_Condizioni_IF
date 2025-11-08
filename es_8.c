#include<stdio.h>
#include<stdlib.h>

int x;
int y;

int main(){
    printf("Inserisci il primo numero: ");
    scanf("%d", &x);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &y);
    if (x>0){
        if (y>0){
            printf("Tutti e due i numeri sono positivi\n");
        } else {
            printf("Solo un numero e' positivo\n");
        }
    } else if (y>0){
        printf("Solo un numero e' positivo\n");
    }
    return 0;
}