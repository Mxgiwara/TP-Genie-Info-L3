#include <stdio.h>
#include <stdlib.h>

int main(void){
    struct Date{
        int J;
        int M;
        int A;
    };

    struct Date Naissance_Nghi;

    Naissance_Nghi.J = 6;
    Naissance_Nghi.M = 5;
    Naissance_Nghi.A = 2004;

    char prenom[10] = "Nghi";

    fprintf(stderr, "La date d'anniversaire de %s est : %.2d/%.2d/%d", prenom, Naissance_Nghi.J, Naissance_Nghi.M, Naissance_Nghi.A);
    return 0;
}
    