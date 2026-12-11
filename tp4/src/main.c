#include <stdio.h>
#include <stdlib.h>

#include "../headers/logins.h"
#include "../headers/students.h"

#define MAXIMUM_LISTE_ETU 80

int main()
{
    size_t taille_prom, i;
    etudiant_t buffer[MAXIMUM_LISTE_ETU];

    i = 0;
    
    while(i < MAXIMUM_LISTE_ETU){
        buffer[i] = saisirEtudiant();
        if(buffer[i].nom == '\0') break;
        i++;
    }

    taille_prom = i;

    printf("%c", buffer);


    return 0;
}
