#ifndef __EXO1_H__
#define __EXO1_H__

#define TAILLE_MAX_NOM 30
#define TAILLE_MAX_PRENOM 30

typedef struct{
    char nom[TAILLE_MAX_NOM];
    char prenom[TAILLE_MAX_PRENOM];

} etudiant_t;

void lireTab(char *tab, size_t tab_len);
void viderBuffer(void);

void afficher(etudiant_t* tab, size_t tab_len);
etudiant_t saisirEtudiant(void);
etudiant_t *completerTab(etudiant_t *tab, size_t tab_len);

#endif