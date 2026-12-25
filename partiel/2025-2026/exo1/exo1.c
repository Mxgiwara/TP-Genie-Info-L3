#include "exo1.h"

#include <stdio.h>
#include <string.h>


void viderBuffer(){
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}


void lireTab(char *tab, size_t tab_len){
    size_t pos;

    if(fgets(tab, tab_len, stdin) == NULL) {
        tab[0] = '\0';
        return;
    }

    pos = strcspn(tab, "\n");

    if(tab[pos] == '\n') tab[pos] = '\0';

    else viderBuffer();

}

etudiant_t saisirEtudiant(void){
    etudiant_t etudiant_temp;

    printf("Nom: ");
    lireTab(etudiant_temp.nom, sizeof(etudiant_temp.nom));
    printf("Prénom: ");
    lireTab(etudiant_temp.prenom, sizeof(etudiant_temp.prenom));

    return etudiant_temp;
}

etudiant_t *completerTab(etudiant_t* tab, size_t tab_len){
    size_t j, k;
    j = 0;
    int choice;
    
    while(j < tab_len){
        choice = 0;
        printf("Veuillez saisir les informations de l'étudiant numéro %zu\n", j+1);
        tab[j] = saisirEtudiant();

        j++;

        printf("Vouliez vous continuer ? Tapez 1 sinon 0\n");
        scanf("%d", &choice);
        viderBuffer();

        if(!choice) break;
        
    }

    if(!choice){
        k = j;
        while(k < tab_len){
            tab[k].nom[0] = '\0';
            tab[k].prenom[0] = '\0';
            k++;
        }
    }

    return tab;
}

void afficher(etudiant_t* tab, size_t tab_len){
    size_t i;
    
    i = 0;

    printf("==============LISTE DES ETUDIANTS==============\n");

    while(i < tab_len && ((tab[i].nom[0] != '\0') && (tab[i].prenom[0] != '\0'))){

        printf("%zu- %s %s\n", i+1, tab[i].nom, tab[i].prenom);
        i++;

    }
}

