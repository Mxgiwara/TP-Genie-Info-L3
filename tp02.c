#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

#define TAILLE 50

int trouverRangX(size_t n, int T[n], int x);

int main(void){
    int tab[TAILLE];
    int x;

    for(int i = 0; i<TAILLE; i++){
        tab[i] = rand()%30;
    }

    printf("Veuillez saisir la cible:\n");
    scanf("%d", &x);
    printf("%d", trouverRangX(TAILLE, tab, x));

    return 0;
    
}

int trouverRangX(size_t n, int T[n], int x){
    for(int i = 0; i<n; i++){
        if(T[i] == x){
            return i;
        }
    }

    return -1;

}