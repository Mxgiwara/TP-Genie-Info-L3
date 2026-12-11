#include <stdio.h>
#include <string.h>

#include "../headers/students.h"
#include "../headers/lib.h"

etudiant_t saisirEtudiant(void)
{
    etudiant_t S1;

    printf("Veuillez saisir votre nom : ");
    lireTab(S1.nom, sizeof(S1.nom));

    printf("Veuillez saisir votre prenom : ");
    lireTab(S1.prenom, sizeof(S1.prenom));

    do {
        printf("Veuillez saisir votre numero etudiant (8 caracteres) : ");
        lireTab(S1.num_etudiant, sizeof(S1.num_etudiant));
    } while (strlen(S1.num_etudiant) != 8);

    do{
        printf("Veuillez saisir votre numero NIR : ");
        lireTab(S1.NIR, sizeof(S1.NIR));

    } while(strlen(S1.NIR) != 13);

    do{
        printf("Veuillez saisir votre licence : ");
        lireTab(S1.licence, sizeof(S1.licence));

    } while(strlen(S1.licence) != 1);

    return S1;
}


size_t listerEtudiantNiveau(size_t nb_inscrits, etudiant_t *Promotion, short niv){
    
}
