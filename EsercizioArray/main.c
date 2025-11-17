#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

#define DIM 12

bool contieneValore (int num[], int size, int valore) {
    for (int i = 0; i < size; i++) {
        if (num[i] == valore) {
            return true;
        }
    }
    return false;
}

int rimuoviDuplicati(int num[]) {
    int k = 0; //Indica la lunghezza attuale del nostro array

    for (int i = 0; i < DIM; i++) {
        if (!contieneValore(num, k, num[i])) {
            num[k] = num[i];
            k++;
        }
    }

    return k;
}

int main() {
    int arr[DIM];
    srand(time(NULL));
    for(int i=0;i<DIM;i++){
        arr[i]=rand()%100;
    }
    int b[DIM];
    for(int i=0;i<DIM;i++){
        b[i]=0;
    }

    printf("Array iniziale:\n");
    for (int i = 0; i < DIM; i++) 
        printf("| %d |", arr[i]);
    printf("\n");

    printf("Array senza duplicati (NO FUNZIONI):\n");
    bool presente=0;
    int k=0;
    for (int i = 0; i < DIM; i++){
        presente=0;
        for(int j=0;j<DIM;j++){
            if (arr[i]==b[j]){
                presente=true;
                break;
            }
        }
        if(!presente){
            b[k]=arr[i];
            k++;
        }
    }
    for (int i = 0; i < DIM; i++) 
        printf("| %d |", b[i]);
    printf("\n");

    int newsize = rimuoviDuplicati(arr);
    for(int i=newsize;i<DIM;i++){
        arr[i]=0;
    }

    printf("Array senza duplicati (FUNZIONI):\n");
    for (int i = 0; i < DIM; i++) 
        printf("| %d |", arr[i]);
    printf("\n");

    return 0;
}
