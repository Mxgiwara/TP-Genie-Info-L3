#include <stdio.h>
#include <inttypes.h>
#include <string.h>

#define MASQUE_PAIR 0x19
#define MASQUE_IMPAIR 0x64

char decodeur(char* message_code);

int main(void){
    return 0;
}

char decodeur(char* message_code){
    size_t i;
    char message_decode[100];

    while(i < strlen(message_code) && i < 100){
        if(i % 2 == 0) message_code[i] ^= 
    }
    
}