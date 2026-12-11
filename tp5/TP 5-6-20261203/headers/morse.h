/* morse.h */

// DEBUT : bibliotheques necessaires -----------------------------------
#include <stdint.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
// FIN   : bibliotheques necessaires

// DEBUT : constantes --------------------------------------------------
#define SIZE_MORSE_MAX 5
#define TAILLE 100

#define FILE_INIT_ERROR 1
#define FILE_DISPLAY_ERROR 1
#define FILE_WRITING_ERROR 1
#define FILE_ALREADY_CREATED 2
#define FILE_DOES_NOT_EXIST 3

#define FILE_SUCCESSFULLY_DISPLAYED 0
#define FILE_INIT_SUCCESS 0
#define FILE_WRITING_SUCCESS 0
#define FILE_SUCCESSFULLY_CREATED 1



// A COMPLETER ...
// FIN : constantes

// DEBUT : structures --------------------------------------------------
typedef struct {
	char ascii ;
	char * ptr_code ;	//chaine Morse correspondant au caractere
	uint8_t lg ;			//longueur de la chaine ptr_code
} type_morse;
// FIN : structures

extern type_morse morse_letters[26];
extern type_morse morse_numbers[10];
extern type_morse morse_null;

// DEBUT : prototypes --------------------------------------------------

type_morse get_morse(char c);
type_morse morse2char(char *ptr_txt_morse);
void char2morse(char c, char *ptr_txt_morse);
void string2morse_static(char *ptr_txt, char *ptr_txt_morse);
char *string2morse_dynamic(char *ptr_txt);
int uncode_file(void);
int fprint_morse(char *fileName);
int createFile(void);
int displayFile(void);
int completeFile(void);

// A COMPLETER ...
// FIN : prototypes

