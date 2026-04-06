#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    unsigned char armarios = 0;
    int opcao;
    int posicao;

    srand(time(NULL));

    do {
        printf("\n========================================\n");
        printf("          STATUS DOS ARMARIOS           \n");
        printf("========================================\n");

        for (int i = 0; i < 8; i++) {
            if (armarios & (1 << i)) {
                printf("Armario %d: [ OCUPADO ]\n", i);
            } else {
                printf("Armario %d: [  LIVRE  ]\n", i);
            }
        }
        printf("========================================\n");

        printf("\nMenu:\n");
        printf("1. Ocupar Armario\n");
        printf("2. Liberar Armario\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                if (armarios == 255) {
                    printf("\nAviso: Todos os armarios ja estao ocupados!\n");
                } else {
                    int pos_aleatoria;
                    do {
                        pos_aleatoria = rand() % 8;
                    } while (armarios & (1 << pos_aleatoria));

                    armarios = armarios | (1 << pos_aleatoria);
                }
                break;

            case 2:
                printf("\nDigite a posicao do armario para liberar (0 a 7): ");
                scanf("%d", &posicao);

                if (posicao >= 0 && posicao <= 7) {
                    if ((armarios & (1 << posicao)) == 0) {
                        printf("\nAviso: O armario %d ja esta livre.\n", posicao);
                    } else {
                        armarios = armarios & ~(1 << posicao);
                        printf("\nArmario %d foi liberado.\n", posicao);
                    }
                } else {
                    printf("\nPosicao invalida! Digite um numero de 0 a 7.\n");
                }
                break;

            case 3:
                printf("\nEncerrando o sistema...\n");
                break;

            default:
                printf("\nErro: Opcao invalida! Tente novamente.\n");
                break;
        }

    } while (opcao != 3);

    return 0;
}
