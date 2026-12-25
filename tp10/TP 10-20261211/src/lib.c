#include "../headers/lib.h"

void clearBuff(){
    int c;
    while((c = getchar()) != '\n' && c != EOF);
}

void readKeyboard(char *dest){
    if(fgets(dest, sizeof(dest), stdin) != NULL){
        int pos = strcspn(dest, "\n");
        if(dest[pos] == '\n'){
            dest[pos] = '\0';
        }

        else clearBuff();

    }

    else{
        dest[0] = '\0';
        return;
    }
}

char *filePathCreate(char* dest, char *filename, path_mode_t mode){
    char pathBuf[100];
    
    switch(mode){
        case IMAGES_PATH:
            strcpy(pathBuf, "../images/");
            strcat(pathBuf, filename);
            strcpy(dest, pathBuf);
            break;
        
    }

    return dest;
}