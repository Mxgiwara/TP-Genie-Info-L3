#include <stdio.h>
#include <stdlib.h>

#include "exo1.h"

int main(void){
    
    size_t tab_len;
    etudiant_t* tab = NULL;

    printf("Veuillez entrer le nombre d'étudiants à insérer dans le tableau\n");
    scanf("%zu", &tab_len);
    viderBuffer();

    tab = malloc(tab_len * sizeof(etudiant_t));

    if(tab == NULL) return EXIT_FAILURE;

    completerTab(tab, tab_len);
    afficher(tab, tab_len);

    free(tab);

    return EXIT_SUCCESS;

}