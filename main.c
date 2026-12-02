#include <stdio.h>

#define ALTURA 20
#define LARGURA 10

int inicializarTabuleiro(int tabuleiro[ALTURA][LARGURA]) {

for (int i = 0; i < ALTURA; i++) {
    for (int j = 0; j < LARGURA; j++) {
        tabuleiro[i][j] = 0;
    }
}

}
int adicionarPeca (int pecaL[4][4], int tabuleiro[ALTURA][LARGURA], int posY, int posX) {

for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
        if (pecaL[i][j] == 1) {
            tabuleiro[posY + i][posX + j] = pecaL[i][j];
        }
    }
}
return 0;
}

int imprimirTabuleiro (int tabuleiro[ALTURA][LARGURA]) {

for (int i = 0; i < ALTURA; i++) {
    for (int j = 0; j < LARGURA; j++) {
        if (tabuleiro[i][j] == 1){
            printf("X ");
        }
        else {
            printf(". ");
        }
    }
    printf("\n");
}
}
int main(){

int tabuleiro[ALTURA][LARGURA];
int pecaL[4][4] = {
    {1, 1, 1, 1},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0}
};
int posY = 0;
int posX = 0;


inicializarTabuleiro(tabuleiro);
adicionarPeca(pecaL, tabuleiro, posY, posX);
imprimirTabuleiro(tabuleiro);

}
