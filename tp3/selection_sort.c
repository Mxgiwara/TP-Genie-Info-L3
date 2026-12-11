#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
#include <time.h>

void afficherTableau(size_t nb, int16_t *tab);
size_t rechercherRangMinimum(size_t nb, int16_t *tab, size_t i_start);
void permuter(size_t nb, int16_t *tab, size_t rg1, size_t rg2);
void trierTableau(size_t nb, int16_t *tab);
int16_t *initialiser(size_t *nb);
void txt_writing(size_t nb, int16_t *tab, const char *path);

int main(void)
{

    int16_t *tab;
    const char *original_path;
    const char *sorted_path;
    size_t nb, start_time, end_time, duration;

    original_path = "tabs/tab.txt";
    sorted_path = "tabs/sorted_tab.txt";

    tab = initialiser(&nb);
    txt_writing(nb, tab, original_path);
    start_time = clock();
    trierTableau(nb, tab);
    end_time = clock();
    duration = (end_time - start_time) / CLOCKS_PER_SEC;
    txt_writing(nb, tab, sorted_path);

    printf("Temps mis pour trier le tableau : %d secondes", duration);
    free(tab);

    return 0;
}

int16_t *initialiser(size_t *nb)
{
    srand((unsigned)time(NULL));
    size_t i;
    int16_t *tab;

    i = 0;
    tab = NULL;

    printf("Saisir le nombre d'elements souhaite:");
    scanf("%u", nb);

    tab = malloc(*nb * sizeof(int16_t));
    while (i < *nb)
    {
        tab[i] = rand() % 30000;
        i++;
    }

    return tab;
}

void afficherTableau(size_t nb, int16_t *tab)
{
    size_t i;
    i = 0;

    if (!nb)
        return;

    while (i < nb)
    {
        printf("Tab[%u] = %d ", i, tab[i]);
        i++;
    }

    printf("\n");
}

size_t rechercherRangMinimum(size_t nb, int16_t *tab, size_t i_start)
{
    if (i_start >= nb)
        return 1;

    size_t rg, i;
    int16_t smallest_val;

    rg = i_start;
    smallest_val = tab[i_start];

    i = i_start + 1;

    while (i < nb)
    {
        if (tab[i] < smallest_val)
        {
            smallest_val = tab[i];
            rg = i;
        }

        i++;
    }

    return rg;
}

void permuter(size_t nb, int16_t *tab, size_t rg1, size_t rg2)
{
    int16_t temp;

    if (!(rg1 < nb && rg2 < nb) || rg1 == rg2)
        return;

    temp = tab[rg1];
    tab[rg1] = tab[rg2];
    tab[rg2] = temp;
}

void trierTableau(size_t nb, int16_t *tab)
{
    size_t i, rg;

    i = 0;

    while (i + 1 < nb)
    {
        rg = rechercherRangMinimum(nb, tab, i);
        permuter(nb, tab, i, rg);
        i++;
    }
}

void txt_writing(size_t nb, int16_t *tab, const char *path)
{
    FILE *tabs_file = NULL;
    unsigned int i;

    tabs_file = fopen(path, "w");
    i = 0;
    
    while(i<nb) {
        fprintf(tabs_file, "%d\n", tab[i]);
        i++;
    }
    fclose(tabs_file);
}
