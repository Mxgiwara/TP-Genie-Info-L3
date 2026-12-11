#ifndef __STUDENTS__H
#define __STUDENTS__H

typedef struct{
    char nom[21];
    char prenom[21];
    char num_etudiant[9];
    char NIR[14];
    char licence[2];

} etudiant_t;


etudiant_t saisirEtudiant(void);
size_t listerEtudiantNiveau(size_t nb_inscrits, etudiant_t *Promotion, short niv);


#endif