#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdbool.h>

int main()
{
    uint16_t N, i, TailleElt;
    int Rg1, Rg2;
    float x, *ptrTab, *ptrDeb, *ptrFin;
    bool trie;

    N = 0;

    TailleElt = sizeof(float);

    /***************
    Initialise le tableau
    ****************/

    // Demande à saisir le taille du tableau
    printf("La taille des elements du tableau est %u octets\n\n", TailleElt);

    do
    {
        printf("Donner le nombre d'elements que doit contenir le tableau : ");
        scanf("%hd", &N);
    } while ((N <= 0) || (N > 10));

    // Allocation dynamique du tableau
    ptrDeb = (float *)calloc(N, TailleElt);
    printf("L\'espace reserve au tableau est de %d octets\n\n", N * TailleElt);

    ptrTab = ptrDeb; // pointe sur le début du tableau

    for (i = 0; i < N; i++)
    {
        printf("T[%d]=", i);
        scanf("%f", ptrTab);
        ptrTab++; // passe à l'adresse suivante
    }

    ptrFin = ptrTab; // pointe sur la dernière adresse connue de ptrTab donc après le dernier élément du tableau
    ptrTab = ptrDeb; // on repointe au début du tableau

    // afiche le tableau
    for (i = 0; i < N; i++)
    {
        printf("%f  ", *(ptrTab));
        ptrTab++;
    }
    printf("\n");

    ptrTab = ptrDeb;

    /***************
    Check si le tableau est trié
    ****************/
    trie = true;

    if (N > 1)
    {

        do
        {
            x = *(ptrTab);
            ptrTab++;

            if (x > *(ptrTab))
                trie = false;
        } while (ptrTab + 1 < ptrFin);
    }

    if (!trie)
        printf("Le tableau n'est pas trie !\n");
    else
        printf("Le tableau est trie ;)\n");

    /***************
    Commence le tri du tableau
    ****************/
    while (!trie)
    {
        do
        {
            printf("Donner le rang du 1er element a permuter :");
            scanf("%d", &Rg1);
        } while ((Rg1 < 0) || (Rg1 > N - 1));

        do
        {
            printf("Donner le rang de 2d element a permuter :");
            scanf("%d", &Rg2);
        } while ((Rg2 < 0) || (Rg2 > N - 1));

        x = *(ptrDeb + Rg1);
        *(ptrDeb + Rg1) = *(ptrDeb + Rg2);
        *(ptrDeb + Rg2) = x;

        ptrTab = ptrDeb;
        for (i = 0; i < N; i++)
        {
            printf("%f  ", *(ptrTab));
            ptrTab++;
        }
        printf("\n");

        ptrTab = ptrDeb;

        trie = true;

        if (N > 1)
        {

            do
            {
                x = *(ptrTab);
                ptrTab++;

                if (x > *(ptrTab))
                    trie = false;
            } while (ptrTab + 1 < ptrFin);
        }

        if (!trie)
            printf("Le tableau n'est pas trie !\n");
        else
            printf("Le tableau est trie ;)\n");
    }
    free(ptrDeb);
    printf("\n");
    return 0;
}
