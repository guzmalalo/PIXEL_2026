#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
#include <stdio.h>

struct c {
    int r;
    int g;
    int b;
};

typedef struct c Color;


// Fonction pour créer une image avec des couleurs simples
void createColorImage(unsigned char r, unsigned char g, unsigned char b);

void mixColors(int r1, int g1, int b1, int r2, int g2, int b2, int* prm, int* pgm, int* pbm ) {
    *prm = (r1 + r2 )/2;
    *pgm = (g1 + g2 )/2;
    *pbm = (b1 + b2)/2;
}

void mixColorsStructP(Color c1, Color c2, Color * cm) {
    (*cm).r =  (c1.r + c2.r)/2;
    cm->g = (c1.g +c2.g) / 2;
    cm->b = (c1.b +c2.b) / 2;
}


Color mixColorsStructF(Color c1, Color c2) {
    Color cm ={0,0,0};

    cm.r = (c1.r +c2.r) / 2;
    cm.g = (c1.g +c2.g) / 2;
    cm.b = (c1.b +c2.b) / 2;

    return cm;
}

Color gray(Color c) {
    // formula  Gray = 0.2126 * R + 0.7152 * G + 0.0722 * B
    Color g = {0};
    int ng = 0.2126 * c.r + 0.7152 * c.g + 0.0722 * c.b;

    g.r = ng;
    g.g = ng;
    g.b = ng;

    return g;
}

int main() {
    struct c color1 = {255, 0, 0};
    Color color2 = {59, 130, 246};
    Color colorMix={0,0,0};

    // version avec une procedure
    mixColorsStructP(color1, color2, &colorMix);

    // version avec une fonction
    // colorMix = mixColorsStructF(color1, color2);

    createColorImage(colorMix.r, colorMix.g, colorMix.b);

   Color g = gray(color2);
    createColorImage(g.r, g.g, g.b);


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