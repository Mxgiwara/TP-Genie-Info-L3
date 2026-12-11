#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
#include <time.h>

#define GRAINE1 0
#define GRAINE2 1

int trouverValeurCommune();
int8_t comparerTableaux(uint16_t *T1, uint16_t *T2);
uint16_t* initialiserTableaux(size_t taille, unsigned int graine);
uint16_t *dupliquerInverserTableau(uint16_t *T);
void afficherTableaux(uint16_t *tab, size_t taille);



int main(void){
    size_t taille1, taille2;
    uint16_t* tab1;
    uint16_t* tab2;
    uint16_t* tab1_inverse;
    int8_t rep;

    printf("Préciser la taille du tableau 1\n");
    scanf("%zu", &taille1);

    printf("Préciser la taille du tableau 2\n");
    scanf("%zu", &taille2);

    
    tab1 = initialiserTableaux(taille1, GRAINE1);
    tab2 = initialiserTableaux(taille2, GRAINE2);
    
    printf("Les éléments du tableau 1 sont : ");
    afficherTableaux(tab1, taille1);
    
    printf("Les éléments du tableau 2 sont : ");
    afficherTableaux(tab2, taille2);
    
    rep = comparerTableaux(tab1, tab2);
    
    printf("La réponse est : %d (1 si contiennent les mêmes informations, 0 sinon)\n", rep);
    
    tab1_inverse = dupliquerInverserTableau(tab1);
    
    printf("L'inverse du Tableau 1 :\n");
    afficherTableaux(tab1_inverse, taille1);
    
    return 0;
}

uint16_t* initialiserTableaux(size_t taille, unsigned int graine){
    size_t premier_element, i;
    uint16_t *tab = NULL;
    i = 1;
    
    tab = malloc((taille+1) * sizeof(uint16_t));
    premier_element = (int8_t) taille;
    
    tab[0] = (int8_t) premier_element;
    
    srand(time(NULL) + graine);
    while(i<taille+1) {
        tab[i] = rand() % 99;
        i++;
    }

    return tab;
    
}

int8_t comparerTableaux(uint16_t *T1, uint16_t *T2){
    int8_t n1, n2, i, rep;
    
    n1 = T1[0];
    n2 = T2[0];
    i = 0;
    
    while(n1 == n2 && i < n1+1){
        if(T1[i] == T2[i]) rep = 1;
        else rep = 0;
        i++;
    }
    
    return rep;
    
}

uint16_t *dupliquerInverserTableau(uint16_t *T){
    size_t i, j;
    uint16_t* tab_inverse;

    tab_inverse = malloc((T[0] + 1) * sizeof(uint16_t));
    i = T[0];
    j = 1;
    tab_inverse[0] = T[0];

    while(i>0){
        tab_inverse[j] = T[i];
        j++;
        i--;
    }

    return tab_inverse;
}

void afficherTableaux(uint16_t *tab, size_t taille){
    size_t max, i;
    max = taille + 1;

    for(i = 0; i<max; i++) printf("%d ", tab[i]);
    printf("\n");

}
