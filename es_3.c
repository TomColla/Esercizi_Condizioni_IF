#include<stdio.h>
#include<stdlib.h>

float a;
float b;

int main(){
    printf("Inserisci il primo numero: ");
    scanf("%f", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%f", &b);
    if (a>b){
        printf("%f\n", a);
    } else if (b>a){
        printf("%f\n", b);
    }
    return 0;
}