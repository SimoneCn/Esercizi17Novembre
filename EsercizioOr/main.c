#include <stdio.h>
#include <ctype.h>
#define FFLUSH while(getchar()!='\n');

int main (){
    unsigned int anni;
    char sesso;
    printf("Quanti anni hai? ");
    scanf("%d",&anni);
    FFLUSH;
    do{
        printf("Qual e' il tuo sesso?");
        scanf("%c",&sesso);
        FFLUSH;
    }while(toupper(sesso)!='F' && toupper(sesso)!='M');
    if(anni>=18 || toupper(sesso)=='F') printf("Puoi entrare");
    else printf ("Non puoi entrare \n");
}