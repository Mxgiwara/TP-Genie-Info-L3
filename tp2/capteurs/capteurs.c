#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
#include "day_data.h"
#define BIT_ALARME (1<<31)
#define BIT_ARRET_URGENCE (1<<15)



void convertirAfficherHeure(long temp_min);
long daterAlarme(size_t n, uint32_t Tab[]);
long daterIntervention(size_t n, uint32_t Tab[], long t_alarme);

int main(void){
    long t_alarme;
    long intervention;
    
    if(SZ_DayData[0] == '\0') printf("Aucun enregistrement n'a ete effectue");
    
    else{
        
        t_alarme = daterAlarme(TAILLE, SZ_DayData);
    
        if(t_alarme <= 0) printf("Aucune alarme declenchee\n");
        
        else{
            printf("Alarme declenchee: ");
            convertirAfficherHeure(daterAlarme(TAILLE, SZ_DayData));
            
            intervention = daterIntervention(TAILLE, SZ_DayData, t_alarme);
    
            if(!intervention) printf("Aucune intervention n'a ete effectuee");
    
            else{
                printf("Temps pris pour appuyer sur le bouton: ");
                convertirAfficherHeure(daterIntervention(TAILLE, SZ_DayData, t_alarme));
    
            }
        }
    }

    return 0;

}

long daterAlarme(size_t n, uint32_t Tab[]){
    int i;
    i = 0;
    do{
        if(Tab[i] & BIT_ALARME){
            return i+1; //Alarme declenchee
        }
       
        i++;

    }while(i<n && Tab[i] != '\0');

    return -1; //Aucune alarme declenchee

}

long daterIntervention(size_t n, uint32_t Tab[], long t_alarme){
    if(t_alarme<0){
        return -1;
    }

    int j = t_alarme-1;
    int duree;

    do{
        if(Tab[j] & BIT_ARRET_URGENCE){
            duree = j-t_alarme;
            return duree+1;
        }

        j++;
    }while(j<n, Tab[j] != '\0');
    
    return 0;

}

void convertirAfficherHeure(long temp_min){

    unsigned int heure; unsigned int min;

    if(temp_min < 0){
        printf("**:**\n");
    }

    else if((temp_min % 60) == 0){
        heure = (unsigned int)temp_min/60;
        min = 0; 
        printf("%d:%02d\n", heure, min);

    }

    else{
        heure = (unsigned int)temp_min/60;
        min = temp_min % 60;
        printf("%d:%02d\n", heure, min);
    }

}


