#include "../headers/libImage.h"
#include "../headers/lib.h"
#include <stdio.h>
#include <string.h>

pixel_t * LireImage(char *filename, bmpInfo_t *p_bin, bmpHeader_t *p_bh){
    
    size_t imageSize;
    
    char imageFolderPath[50];

    FILE *Image = NULL;
    pixel_t *tab = NULL;

    filePathCreate(imageFolderPath, filename, IMAGES_PATH);
    
    Image = fopen(imageFolderPath, "rb");

    if(Image == NULL){
        printf("L'image n'existe pas");
        return 0;
    }

    fread(p_bh, sizeof(bmpHeader_t), 1, Image);
    fread(p_bin, sizeof(bmpInfo_t), 1, Image);

    imageSize = (size_t)p_bin->Largeur * p_bin->Hauteur; //taille de l'image en pixel
    tab = malloc(imageSize * sizeof(pixel_t)); //nombre de pixel

    fseek(Image, p_bh->Position_Data, SEEK_SET);
    fread(tab, sizeof(pixel_t), imageSize, Image);

    fclose(Image);

    return tab;

}

int EcrireImage(char *filename, bmpInfo_t *p_bin, bmpHeader_t *p_bh, pixel_t *table){
    
    FILE *newImage = NULL;
    size_t newImage_size;


    newImage = fopen(filename, "wb+");

    if(newImage == NULL){
        printf("Erreur lors de la création d'image");
        return -1;
    }

    newImage_size = (size_t)p_bin->Largeur * p_bin->Hauteur;

    fwrite(p_bh, sizeof(bmpHeader_t), 1, newImage);
    fwrite(p_bin, sizeof(bmpInfo_t), 1, newImage);

    fseek(newImage, p_bh->Position_Data, SEEK_SET);
    fwrite(table, sizeof(pixel_t), newImage_size, newImage);

    fclose(newImage);

    return 0;

}

void NuancesGris(pixel_t *tabPixel, size_t nb){
    for(size_t i = 0; i < nb; i++){
        int gris = (tabPixel[i].Bleu + tabPixel[i].Rouge + tabPixel[i].Vert)/3;
        tabPixel[i].Rouge = gris;
        tabPixel[i].Bleu = gris;
        tabPixel[i].Vert = gris;
    }

}

