/* libImage.h  --  version 2019 */

/**
 * \file libImage.h
 * \brief Fichier d'entete TP10 - traitement images
 * \author B. Hamroun, U. Serres, F. Varray, R. Scorretti
 * \version 2019
 * \date 21/11/2019
 */

#pragma pack(1)

#ifndef __LIBIMAGE_H__
#define __LIBIMAGE_H__

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>


/**
 * \struct  pixel_t
 * \brief   Cette structure represente un pixel
 *
 * pixel_t  represente un pixel. Les trois composantes RGB y sont memorisees.
 */
typedef struct {
	uint8_t Bleu;                   /**< composante bleu */
	uint8_t Vert;                   /**< composante vert */
	uint8_t Rouge;                  /**< composante rouge */
} pixel_t;


/**
 * \struct bmpInfo_t
 * \brief  Cette structure contient des information sur un fichier .bmp
 *
 * La structure bmpInfo_t contient des information sur la taille de l'image, la resolution, etc.
 */
typedef struct {
	uint32_t    Taille_BMPINFO;     /**< Taille en octet de BITMAP_INFO */
	int32_t	    Largeur;            /**< Largeur de l'image en pixels */
	int32_t	    Hauteur;            /**< Largeur de l'image en pixels */
	uint16_t	Nbr_Plans;          /**< Nombre de plans. par defaut 1 */
	uint16_t	Nbr_pixelBits;      /**< Nombre de Bits par pixel. Ici 24 Bits */
	uint32_t	Compression;        /**< 0: Pas de compression */
	uint32_t	SizeImage;          /**< taille en octets de l'image */
	int32_t	    X_Resolution;       /**< nombre de pixels par metre sur l'axe X */
	int32_t	    Y_Resolution;       /**< nombre de pixels par metre sur l'axe Y */
	uint32_t	Palette_Couleur;    /**< palette des couleurs utilisees. 0: maximum de couleur */
	uint32_t	ClrImportant;       /**< Couleur importante. 0: toute les couleurs */
} bmpInfo_t;


/**
 * \struct  bmpHeader_t
 * \brief   Cette structure contient l'header d'un fichier .bmp
 *
 * La structure bmpHeader_t contient des information sur un fichier .bmp
 */
typedef struct {
	uint16_t	Signature;          /**< signature de fichier généralement "BM" pour BitMap */
	uint32_t	SizeFile;           /**< Taille du Fichier en octets */
	uint16_t	Reserve1;           /**< Champs reserve non utilise */
	uint16_t	Reserve2;           /**< Champs reserve non utilise */
	uint32_t	Position_Data;      /**< Position en octet correspondant au debut de l'image */
} bmpHeader_t;


/* Prototypes des fonction du TP  (rajouter ci-dessous) */
pixel_t * LireImage(char *filename, bmpInfo_t *p_bin, bmpHeader_t *p_bh);
int EcrireImage(char *filename, bmpInfo_t *p_bin, bmpHeader_t *p_bh, pixel_t *table);
void NuancesGris(pixel_t *tabPixel, size_t nb);
void Binarisation(pixel_t *tabPixel, size_t nb, int seuil);
#endif // __LIBIMAGE_H__
