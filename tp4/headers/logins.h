#ifndef __LOGINS__H
#define __LOGINS__H

#include "students.h"

char id_conversion(char b);
char mdp_conversion(char b);
void creationLogin(etudiant_t S1, char *id);
void creationMotDePasse(etudiant_t S1, char *mdp);

#endif