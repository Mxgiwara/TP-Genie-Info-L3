#ifndef __LIB_H__
#define __LIB_H__

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum{
    IMAGES_PATH

} path_mode_t;


void readStream(char *dest);
void clearBuff();
char *filePathCreate(char* dest, char* filename, path_mode_t mode);

#endif