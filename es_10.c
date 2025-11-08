#include<stdio.h>
#include<stdlib.h>

int a;
int b;
int c;

int main(){
    printf("Inserisci primo cateto: ");
    scanf("%d", &a);
    printf("Inserisci secondo cateto: ");
    scanf("%d", &b);
    printf("Inserisci terzo cateto: ");
    scanf("%d", &c);
    if (a<(b+c) && b<(a+c) && c<(a+b)){
        printf("Triangolo valido\n");
    }
    return 0;
}