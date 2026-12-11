#include <stdio.h>
#include <stdlib.h>
#include <ctype.h> 
#include <stdbool.h>
#include <string.h>
#define N 3

int main(void){
    char couple_1[N], couple_2[N];
    int num, choix;
    bool repetition;

    repetition = true;


    printf("Saisissez une plaque d'immatriculation avec le format: AA-000-AA\n");
    printf("Premier couple de lettre:\n");
    fgets(couple_1, N, stdin);
    
    printf("Les chiffres:\n");
    
    scanf("%d", &num);
    while(getchar() != '\n');

    printf("Second couple de lettre:\n");
    fgets(couple_2, N, stdin);
    
    printf("L'immatriculation saisie est : %s-%03d-%s\n", couple_1, num, couple_2);

    do{
        if(num != 999){
            num ++;
        }
    
        else{
            
            if(couple_2[1] != 'Z'){
                couple_2[1]++;
                num = 0;
            }
            
            else if(couple_2[0] != 'Z'){
                    couple_2[0]++;
                    couple_2[1] = 'A';
                    num = 0;
                }
    
                else if(couple_1[1] != 'Z'){
                    couple_1[1]++;
                    couple_2[0] = 'A';
                    couple_2[1] = 'A';
                    num = 0;
                }
    
                else if(couple_1[0] != 'Z'){
                    couple_1[0]++;
                    couple_1[1] = 'A';
                    couple_2[0] = 'A';
                    couple_2[1] = 'A';
                    num = 0;
                }
                
                else{
                    printf("C'est la derniere immatriculation possible !");
                    return 0;
                }
            
        }
    
        printf("La prochaine immatriculation est:\n");
        printf("%c%c-%03d-%c%c\n", couple_1[0], couple_1[1], num, couple_2[0], couple_2[1]);
        printf("Voulez vous l'immatriculation suivante ?\n-Oui (1) -Non(0)\n");
        scanf("%d\n", &choix);
        while(getchar()!='\n');
        if(choix == 0){
            repetition = false;
        }

        else{
            num++;
        }
    }while(repetition);


    return 0;
}
