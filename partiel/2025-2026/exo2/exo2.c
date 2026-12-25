#include "exo2.h"

#include <stdio.h>

#define B0 (1<<0)
#define B3 (1<<3)

void activation(int8_t *tab_mesure, size_t taille){
    size_t k;

    for(k = 0; k<taille; k++){
        if(((tab_mesure[k] & B0) && (tab_mesure[k] & B3)) || (((tab_mesure[k] >> 4) & 1) ^ ((tab_mesure[k] >> 7) & 1))){
            printf("%d\n", tab_mesure[k]);
        }
    }
}