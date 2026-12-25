/* morse.c */

#include "../headers/lib.h"
#include "../headers/morse.h"


// DEBUT : variables globales ------------------------------------------
type_morse morse_letters[26] = /* morse_letters ne sera pas exportee per l'editeur de lien et aura une duree de vie globale */
{
	{'a',".- "  ,3}, {'b',"-... ",5}, {'c',"-.-. ",5}, {'d',"-.. " ,4}, {'e',". "   ,2}, {'f',"..-. ",5}, {'g',"--. " ,4}, {'h',".... ",5},\
	{'i',".. "  ,3}, {'j',".--- ",5}, {'k',"-.- " ,4}, {'l',".-.. ",5}, {'m',"-- "  ,3}, {'n',"-. "  ,3}, {'o',"--- " ,4}, {'p',".--. ",5},\
	{'q',"--.- ",5}, {'r',".-. " ,4}, {'s',"... " ,4}, {'t',"- "   ,2}, {'u',"..- " ,4}, {'v',"...- ",5}, {'w',".-- " ,4}, {'x',"-..- ",5},\
	{'y',"-.-- ",5}, {'z',"--.. ",5}\
};

type_morse morse_numbers[10] = /* meme remarque que pour morse_letters */
{
	{'0',"----- ",6}, {'1',".---- ",6}, {'2',"..--- ",6}, {'3',"...-- ",6}, {'4',"....- ",6},\
	{'5',"..... ",6}, {'6',"-.... ",6}, {'7',"--... ",6}, {'8',"---.. ",6}, {'9',"----. ",6}\
};

type_morse morse_special[18] =
{
	{'.', ".-.-.-", 6}, {',', "--..--", 6}, {'?', "..--..", 6}, {'\'', ".----.", 6},
    {'!', "-.-.--", 6}, {'/', "-..-.", 5}, {'(', "-.--.", 5}, {')', "-.--.-", 6},
    {'&', ".-...", 5}, {':', "---...", 6}, {';', "-.-.-.", 6}, {'=', "-...-", 5},
    {'+', ".-.-.", 5}, {'-', "-....-", 6}, {'_', "..--.-", 6}, {'"', ".-..-.", 6},
    {'$', "...-..-", 7}, {'@', ".--.-.", 6}
};


// A COMPLETER ...
type_morse morse_null = {'\0', "  ", 2};
// FIN : variables globales

type_morse get_morse(char c){

	char sensitivity = tolower(c);
	for(int i = 0; i<26; i++){
		if(morse_letters[i].ascii == sensitivity) return morse_letters[i];
	}

	for(int i = 0; i<10; i++){
		if(morse_numbers[i].ascii == sensitivity) return morse_numbers[i];
	}

	for(int i = 0; i<18; i++){
		if(morse_special[i].ascii == sensitivity) return morse_special[i];
	}

	return morse_null;
}

type_morse morse2char(char *ptr_txt_morse){

	char code[20];
	
	for(int i = 0; i<26; i++){
		strcpy(code, morse_letters[i].ptr_code);

		if(strcmp(code, ptr_txt_morse) == 0){
			return morse_letters[i];
		}
	}

	for(int i = 0; i<10; i++){
		strcpy(code, morse_numbers[i].ptr_code);

		if(strcmp(code, ptr_txt_morse) == 0){
			return morse_numbers[i];
		}
	}

	return morse_null;
}

void char2morse(char c, char *ptr_txt_morse){

    type_morse conversion = get_morse(c);
	strcat(ptr_txt_morse, conversion.ptr_code);

}

void string2morse_static(char *ptr_txt, char *ptr_txt_morse){
	size_t i;
	for(i = 0; i<strlen(ptr_txt); i++){
		char2morse(ptr_txt[i], ptr_txt_morse);
	}

}

char *string2morse_dynamic(char *ptr_txt){
	size_t taille = 0;
	char *ptr_txt_morse = NULL;

	for(size_t j = 0; j<strlen(ptr_txt); j++){
		type_morse data = get_morse(ptr_txt[j]);
		taille += data.lg;
	}

	ptr_txt_morse = (char *)malloc(taille * sizeof(char) + 1); 

	if(ptr_txt_morse == NULL){
		printf("Erreur lors de l'allocation de mémoire");
		return ptr_txt_morse;
	}

	string2morse_static(ptr_txt, ptr_txt_morse);

	return ptr_txt_morse;

}

int fprint_morse(char *fileName){

	FILE *file_morse = NULL;
	int saisie;
	char path[256] = "../morse_txt/";

	strcat(path, fileName);

	file_morse = fopen(path, "a");

	if(file_morse == NULL) {
		return FILE_INIT_ERROR;
	}
	
	printf("Veuillez saisir le caractère à convertir en morse\n");

	do{
		type_morse res = get_morse(saisie);
		fprintf(file_morse, "%s", res.ptr_code);

	} while((saisie = getchar()) != '\n' && saisie != EOF);

	fclose(file_morse);

	return FILE_INIT_SUCCESS;

}

int createFile(void){
	char title[20];
	char path[256] = "../morse_txt/";

	printf("Veuillez saisir le nom du fichier à créer\n");
	lireTab(title, 20);

	strcat(path, title);

	if(fopen(path, "r") != NULL) return FILE_ALREADY_CREATED;

	fprint_morse(title);

	return FILE_SUCCESSFULLY_CREATED;

}

int displayFile(void){
	char fileName[20];
	char path[256] = "../morse_txt/";
	char str_to_display[1000];

	FILE *file_to_display = NULL;

	printf("Veuillez saisir le nom du fichier à lire\n");
	lireTab(fileName, 20);
	strcat(path, fileName);

	file_to_display = fopen(path, "r");

	if(file_to_display != NULL) {

		fgets(str_to_display, 1000, file_to_display);

		printf("%s\n", str_to_display);
		printf("Le fichier a été lu avec succès !");

		fclose(file_to_display);

		return FILE_SUCCESSFULLY_DISPLAYED;
	}

	printf("Le fichier n'a pas pu être lu");
	return FILE_DISPLAY_ERROR;

}

int completeFile(void){
	char fileName[20];
	char path[256] = "../morse_txt/";
	FILE *file_to_add = NULL;

	printf("Veuillez saisir le nom du fichier dans lequel ajouter les informations\n");
	lireTab(fileName, 20);

	strcat(path, fileName);
	
	if(fopen(path, "r") == NULL) return FILE_DOES_NOT_EXIST;
	
	file_to_add = fopen(path, "a");

	if(file_to_add != NULL){
		fprint_morse(path);
		fclose(file_to_add);
		return FILE_WRITING_SUCCESS;

	} 
	
	return FILE_WRITING_ERROR;
	
}

int uncode_file(void){

	type_morse rs;

	char actual_morse_code;
	char fileName_to_uncode[20];
	char fileName_uncoded[40];
	char str_uncoded[1000];
	
	char path_uncoded[512] = "../morse_txt_uncoded/";
	char path_to_uncode[256] = "../morse_txt/";
	char uncoded[20] = "_uncoded";
	
	FILE *file_to_uncode = NULL;
	FILE *file_uncoded = NULL;
	
	printf("Veuillez saisir le nom du fichier à décoder\n");
	lireTab(fileName_to_uncode, 20);
	strcat(path_to_uncode, fileName_to_uncode);
	
	strcpy(fileName_uncoded, fileName_to_uncode);
	strcat(fileName_uncoded, uncoded);
	strcat(path_uncoded, fileName_uncoded);
	
	if(fopen(path_to_uncode, "r") == NULL) return FILE_DOES_NOT_EXIST;
	
	file_to_uncode = fopen(path_to_uncode, "r");
	file_uncoded = fopen(path_uncoded, "a");
	
	
	while(fscanf(file_to_uncode, "%s", &actual_morse_code) == 1){
		rs = morse2char(&actual_morse_code);
		fputc(rs.ascii, file_uncoded);
		
	}



	fprintf(file_uncoded, "%s", str_uncoded);

	fclose(file_uncoded);

	return FILE_SUCCESSFULLY_CREATED;

}

