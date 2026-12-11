#include "../headers/logins.h"
#include "../headers/students.h"

void creationLogin(etudiant_t S1, char *id){
    for(int i = 0; S1.num_etudiant[i] != '\0'; i++) 
        id[i] = id_conversion(S1.num_etudiant[i]);
}

void creationMotDePasse(etudiant_t S1, char *mdp){
    for(int i = 0; S1.NIR[i] != '\0'; i++)
        mdp[i] = mdp_conversion(S1.NIR[i]);
}

char id_conversion(char b){
    switch(b){
        case '1':
            return 'p';
        case '2':
            return 'q';
        case '3':
            return 'r';
        case '4':
            return 's';
        case '5':
            return 't';
        case '6':
            return 'u';
        case '7':
            return 'v';
        case '8':
            return 'w';
        case '9':
            return 'x';
        default:
            return b;
    }
}

char mdp_conversion(char b){
    switch (b){
        case '0':
            return 'o';
        default:
            return id_conversion(b);
    }
}