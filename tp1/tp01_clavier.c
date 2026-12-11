#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <conio.h>
#include <time.h>
#include <ctype.h>
#define n 50

int main(void){
    char results[n], car_affiche, car_lu;
    int err, i;
    long long sum, start_time, duration, end_time, avg_time;

    
    for(int j = 0; j<n; j++) results[j] = true;
    
    sum = 0;
    err = 0;
    i = 0;
    avg_time = 0;

    do{
        srand(time(NULL));
        car_affiche = 'A' + rand()%26;
        printf("%c\n", car_affiche);
        start_time = clock();
        car_lu = getche();

        if(toupper(car_affiche) != toupper(car_lu)){
            printf("\n==False!==");
            err += 1;
        }

        end_time = clock();
        duration = end_time - start_time;
        sum = sum + duration;

        printf("\n==%llims==\n", duration);

        i++;

    }while(err != 10 && i != 50);

    avg_time = sum/i;
    printf("Total errors : %d\nTime average : %lli ms", err, avg_time);

    return 0;
}