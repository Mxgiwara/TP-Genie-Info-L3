#include <stdio.h>
#include <string.h>

#include "../headers/lib.h"

void lireTab(char *tab, size_t taille){
    if(fgets(tab, taille, stdin) == NULL){
        tab[0] = '\0';
        return;
        
    } 
    
    size_t pos = strcspn(tab, "\n");
    if(tab[pos] == '\n') tab[pos] = '\0';
    else viderBuffer();
    
}

void viderBuffer(void){
    int ch;
    ch = getchar();
    while(ch != '\n' && ch != EOF);
}


