#include "libImage.h"

int main()
{
    int choix;

    bmpHeader_t header;
    bmpInfo_t info;

    pixel_t *Image = LireImage("Mandrill.bmp", &info, &header);
    size_t sizeImage = (size_t)info.Hauteur * info.Largeur;

    if(Image == NULL){
        printf("Impossible de charger l'image");
        return EXIT_FAILURE;
    }

    // Menu principal             (completer)
    do
    {
        printf(
            "\n\n\nQue voulez-vous faire ?\n"
            "1. Transformer en nuances de gris\n"
            "2. Binarisation de l'image couleur\n"
            "3. Binarisation de l'image en niveau de gris\n"
            "4. Negatif de l'image en couleur\n"
            "0. Quitter\n\n ? "
        );
        scanf("%i", &choix); while(getchar()!='\n');
        
        switch(choix)
        {
            case 1:
            pixel_t *newImage = Image;
            NuancesGris(newImage, sizeImage);
            
            int verification = EcrireImage("Mandrill_modification.bmp", &info, &header, newImage);

            if(verification != 0){
                printf("Erreur lors de la modification de l'image");
                return EXIT_FAILURE;
            }
            

            break;
            
            case 2:       // Binarisation (rgb)
            break;
            
            case 3:       // Binarisation (n/b)
            break;
            
            case 4:       // Negatif
            break;
            
            case 0:       // Quitter
            break;
            
            default:
            printf("\n!!! ERREUR !!!\n");
        }
    }
    while(choix != 0);
    free(Image);
    
    return EXIT_SUCCESS;
}
