#ifndef __LIB_TAB_H__
#define __LIB_TAB_H__

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <inttypes.h>



void afficherTableau(size_t nb, int16_t *tab);
size_t rechercherRangMinimum(size_t nb, int16_t *tab, size_t i_start);
void permuter(size_t nb, int16_t *tab, size_t rg1, size_t rg2);
void trierTableau(size_t nb, int16_t *tab);
int16_t *initialiser(size_t *nb);
void txt_writing(size_t nb, int16_t *tab, const char *path);

#endif