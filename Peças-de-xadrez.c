#include <stdio.h>

void torre(int casas, char direcao[]) {
    if (casas == 0) return;
    printf("%s\n", direcao);
    torre(casas - 1, direcao);
}

void bispo(int casas, char direcao[]) {
    if (casas == 0) return;
    printf("%s\n", direcao);
    bispo(casas - 1, direcao);
}

void rainha(int casasT, int casasB) {
    torre(casasT, "Direita");
    torre(casasT, "Cima");
    bispo(casasB, "Cima-Direita");
    bispo(casasB, "Cima-Esquerda");
}

void cavalo(int movs) {
    int l, c, cont = 0;
    for (l = 0; l < movs*2; l++) {
        for (c = 0; c < movs; c++) {
            if (cont >= movs) break;
            if (l % 2 != 0 || c > 0) continue;
            printf("Cima\n");
            printf("Cima\n");
            printf("Direita\n");
            cont++;
        }
        if (cont >= movs) break;
    }
}

void bispoLoops(int casas) {
    int i, j;
    for (i = 0; i < casas; i++) {
        for (j = 0; j < casas; j++) {
            printf("Cima-Direita\n");
        }
    }
}

int main(void) {
    int casasT = 5, casasB = 3, movsC = 3;

    printf("=== Torre ===\n");
    torre(casasT, "Direita");
    printf("\n");

    printf("=== Bispo (recursivo) ===\n");
    bispo(casasB, "Cima-Direita");
    printf("\n");

    printf("=== Rainha ===\n");
    rainha(casasT, casasB);
    printf("\n");

    printf("=== Cavalo ===\n");
    cavalo(movsC);
    printf("\n");

    printf("=== Bispo (loops aninhados) ===\n");
    bispoLoops(casasB);
    printf("\n");

    return 0;
}
