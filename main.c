#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <stdio.h>


// Fonction pour créer une image avec des couleurs simples
void createColorImage(unsigned char r, unsigned char g, unsigned char b);

void mixColors(int r1, int g1, int b1, int r2, int g2, int b2, int* prm, int* pgm, int* pbm ) {
    *prm = (r1 + r2 )/2;
    *pgm = (g1 + g2 )/2;
    *pbm = (b1 + b2)/2;
}

int main() {
    int r1 = 0, g1 =255, b1 =0;  // color red
    int r2 = 0, g2 = 0, b2 =255;  // color blue

    int rm = 0, gm =0, bm=0;  // mix color

    mixColors(r1, g1, b1, r2, g2, b2, &rm, &gm, &bm);

    createColorImage(rm, gm, bm);


    return 0;
}


// Fonction pour créer une image avec des couleurs simples
void createColorImage(unsigned char r, unsigned char g, unsigned char b) {
    // Dimensions de l'image
    int const heigth = 300;
    int const width = 300;

    // Créer un tableau pour stocker les pixels (RGB)
    unsigned char image[heigth][width][3];

    // Remplir l'image avec différentes bandes de couleur
    for (int y = 0; y < heigth; y++) {
        for (int x = 0; x < heigth; x++) {
            image[y][x][0] = r;
            image[y][x][1] = g;
            image[y][x][2] = b;
        }
    }

    // Sauvegarder l'image en PNG
    stbi_write_png("../output.png", width, heigth, 3, image, width * 3);
}