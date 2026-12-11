#include <stdio.h>
#include <stdlib.h>
#include <inttypes.h>
#define BIT_MOTEUR_ON (1 << 7)
#define BIT_DEPL_VEHICULE (1 << 6)
#define BIT_PHARES_ALLUMES (1 << 5)
#define BIT_PORTIERE_AG_FERMEE (1 << 4)
#define BIT_PRESS_PASSAGER_AD (1 << 3)
#define BIT_CEINTURE_AG_MISE (1 << 2)
#define BIT_CEINTURE_AD_MISE (1 << 1)
#define TAILLE 50

int PositionnerAlarme(uint8_t capteurs);
    
int main(void){
    uint8_t test;
    printf("Saisir un scenario :\n");
    scanf("%d", &test);
    PositionnerAlarme(test);
    
    
}

int PositionnerAlarme(uint8_t capteurs){

    int moteur_allume;
    int depl_vehicule;
    int phares_allumes;
    int port_ag_fermee;
    int press_pass_ad;
    int ceint_ag_mise;
    int ceint_ad_mise;

    moteur_allume = (capteurs & BIT_MOTEUR_ON);
    depl_vehicule = (capteurs & BIT_DEPL_VEHICULE);
    phares_allumes = (capteurs & BIT_PHARES_ALLUMES);
    port_ag_fermee = (capteurs & BIT_PORTIERE_AG_FERMEE);
    press_pass_ad = (capteurs & BIT_PRESS_PASSAGER_AD);
    ceint_ag_mise = (capteurs & BIT_CEINTURE_AG_MISE);
    ceint_ad_mise = (capteurs & BIT_CEINTURE_AD_MISE);

    if((!moteur_allume || phares_allumes)){
            printf("BEEP\a\n");
            printf("MOTEUR OFF, PHARES ALLUMES");
        }

        if((moteur_allume && depl_vehicule)){
            if((!ceint_ag_mise) || (press_pass_ad && !ceint_ad_mise)){
                printf("BEEP\a\n");
                printf("Ceinture non mise");
            }
    }
    return 0;
}

    

