#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <stdio.h>


// Fonction pour créer une image avec des couleurs simples
void createColorImage(unsigned char r, unsigned char g, unsigned char b);


int main() {
    createColorImage(255,0,0);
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