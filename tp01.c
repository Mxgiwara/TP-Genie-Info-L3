/* tp01.c - 18/09/2019 */

#include <time.h>
#include <stdlib.h>
#include <stdio.h>
#include <conio.h>
#include <stdbool.h>
#include <ctype.h>
#define n 50

//programme principal

int main(void)
{
	//declaration des variables
	char car_aff,car_lu;
	short err, reussite;
	long start_time,end_time,som,duree[n];
	int i;
	bool resultats[n];

	//initialisation des compteurs
	som=0;
	err=0;
	reussite = 0;


	//initialisation des tableau de r�sultats
	for(i=0;i<n;i++) resultats[i]=true;

	//initialisation de l'indice des tableaux
	i=0;

	//r�p�tition du travail de recopie d'un caract�re
	//avec un maximum de 10 erreurs autoris�es

	do
	{	
		srand(time(NULL));
		//initialisation de l'horloge
		start_time=clock();
		//proposition d'un caract�re et recopie
		car_aff='A'+rand()%26;
		printf("%c\n",car_aff);
		do{
			car_lu=getchar();
		}while(car_lu == '\n');
		
	
		// test d'erreur de copie
		if(toupper(car_aff)!=toupper(car_lu))
		{
			printf("\nErreur\n");
			err=err+1;
			resultats[i]=false;

		}

		else{
			reussite ++;
		}

			//lecture de l'horloge
			end_time=clock();
			//calcul du temps de copie
			duree[i]=end_time-start_time;
			//affichage du temps de saisie
			printf("Temps de frappe: %u  ms\n",duree[i]);
			//calcul du cumul des temps de copie
			som=som+duree[i];
			//evolution de l'index des tableaux
			i=i+1;

			
		}while((err!=10)&&(i<n));

		printf("\nNombre de reussite: %d", reussite);
		
		
		printf("\n\nTemps moyen de frappe: %ld ms\nNombre de copies realisees: %ld\nNombre d'erreur: %d\n",(som/i),i,err);
		
		if(reussite < (n*20/100)){
			printf("NI FAIT, NI A FAIRE");
		}

		else if(reussite<(n*40/100)){
			printf("ENTRAINEMENT NECESSAIRE");
		}

		else if(reussite < (n*60/100)){
			printf("TROP D'ERREUR");
		}

		else if(reussite < (n*80/100)){
			printf("BIEN");
		}

		else{
			printf("TRES BIEN");
		}

		printf("\n%f pourcent de reussite", (float)100*reussite/n);

		return 0;
	}
