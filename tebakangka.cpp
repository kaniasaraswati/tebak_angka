#include <stdio.h>

int main(){
    int angka = 7, tebak;

    do{
        printf("Tebak: ");
        scanf("%d",&tebak);

        if(tebak > angka) printf("Kebesaran\n");
        else if(tebak < angka) printf("Kekecilan\n");

    }while(tebak != angka);

    printf("Benar!\n");

    return 0;
}