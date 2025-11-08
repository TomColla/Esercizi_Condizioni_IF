#include<stdio.h>
#include<stdlib.h>

int a;
int b;
int c;

int main(){
    printf("Inserisci il primo numero: ");
    scanf("%d", &a);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &b);
    printf("Inserisci il terzo numero: ");
    scanf("%d", &c);
    if (a>b){
        if (a>c){
            printf("%d e' il numero piu' grande\n", a);
        }
        if (c>a){
            printf("%d e' il numero piu' grande\n", c);
        }
    } if (b>a){
        if (b>c){
            printf("%d e' il numero piu' grande\n", b);
        }
        if (c>b){
            printf("%d e' il numero piu' grande\n", c);
        }
    }
    return 0;
}