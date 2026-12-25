#include "../headers/morse.h"
#include "../headers/lib.h"
#include <stdio.h>
#include <stdlib.h>

int main(void){

    int choice;

    printf("Quelle action vouliez vous effectuer ?\n==============================\n");
    printf("1- stocker des informations dans un nouveau fichier\n2- afficher le contenu d'un fichier contenant du code Morse\n3- ajouter des codes morse dans un fichier\n4- décoder un fichier Morse\n==============================\n0- Quitter le menu\n==============================\n");
    scanf("%d", &choice);
    viderBuffer();
    

    switch (choice)
    {

    case 0:
        break;

    case 1:
        int a = createFile();

        if(a == FILE_ALREADY_CREATED) {
            printf("Le fichier a déjà été créé");
            return EXIT_FAILURE;
        }

        break;
    
    case 2:
        int b = displayFile();
        
        if(b == FILE_DOES_NOT_EXIST){
            printf("Le dossier n'existe pas!");
            return EXIT_FAILURE;
        }

        else if(b == FILE_DISPLAY_ERROR){
            printf("Erreur lors de l'affichage du fichier");
            return EXIT_FAILURE;
        }

        else break;

    case 3:
        int c = completeFile();

        if(c == FILE_DOES_NOT_EXIST){
            printf("Le dossier n'existe pas!");
            return EXIT_FAILURE;
        }

        else if(c == FILE_WRITING_ERROR){
            printf("Erreur lors de l'écriture du fichier");
            return EXIT_FAILURE;
        }

        break;
    
    case 4:
        int d = uncode_file();

        if(d == FILE_DOES_NOT_EXIST){
            printf("Le dossier n'existe pas !");
            return EXIT_FAILURE;
        }

        break;


    }

    return 0;
}