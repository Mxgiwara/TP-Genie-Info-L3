#include <stdio.h>
#include <stdlib.h>
#include <ctype.h> 
#include <stdbool.h>
#include <string.h>
#define N 5

int main(void){
    char couple_1[N], couple_2[N];
    int num;
    bool verification = false;


    printf("Type the car registration in the following format : AA-0000-AAA\n");
    printf("First couple of letter:\n");
    
    do{
        fgets(couple_1, N, stdin);
        int ch;
        ch = getchar();
        while(ch != '\n' && ch != EOF);
        printf("%s, %d", couple_1, strlen(couple_1));
        if(strlen(couple_1) > 2){
            printf("Please enter just 2 letters\n");
        }

        else{
            
            for(int i = 0; i<N; i++){
    
                if(isdigit(couple_1[i])){
                    printf("Digits are not allowed, please retry\n");
                    break;
                }
    
                else{
                    verification = true;
    
                     }
    
                
    
            }
        }
        

    } while(!verification);
    
    printf("The number:\n");

    do{
        scanf("%d", &num);
        while(getchar() != '\n');

        if(!isdigit(num)){
            printf("The number must only contains digits");
        }
        

    }while(!verification);


    return 0;
}