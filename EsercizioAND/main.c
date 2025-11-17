#include <stdio.h>

int main (){
    unsigned int voto, condotta;
    do{
        printf("Inserisci il tuo voto: ");
        scanf("%d", &voto);
    }while(voto<0 || voto>10);
    do{
    printf("Inserisci il tuo voto in condotta: ");
    scanf("%d", &condotta);
    }while(condotta<0 || condotta>10);
    if(voto>=6 && condotta>=6) printf("Sei stato promosso!");
    else printf("Sei stato bocciato");
    
}