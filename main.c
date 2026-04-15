#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    char player[256];
    char player2[256];

    printf("Jogo: Pedra, Papel e Tesoura\n");
    printf("----------------------------------------------------------------\n");
    printf("REGRAS!\nPedra ganha de Tesoura\nTesoura ganha do Papel\nPapel ganha da Pedra\nSe os dois jogadores jogarem a mesma coisa, vai ser um empate,");
    printf("----------------------------------------------------------------\n");
    printf("Player 1! Escreva qual voce escolhe: ");
    scanf("%s", player);
    printf("\n----------------------------------------------------------------\n");
    printf("Player 2! Escreva qual voce escolhe: ");
    scanf("%s", player2);
    printf("\n----------------------------------------------------------------\n");
    if (strcmp(player,"papel") == 0) {

        if (strcmp(player2,"papel") == 0) {

            printf("Os dois jogaram papel... Deu empate!");

        } else if (strcmp(player2,"pedra") == 0) {

            printf("O player 1 jogou papel e o player 2 jogou pedra... O player 1 ganhou!");

        }else if (strcmp(player2,"tesoura") == 0) {

            printf("O player 1 jogou papel e o player 2 jogou tesoura... O player 2 ganhou!");

        } else {
            printf("O plarey 2, colocou uma jogada invalida!");
        }

    } else if (strcmp(player,"pedra") == 0) {

        if (strcmp(player2,"papel") == 0) {

            printf("O player 1 jogou pedra e o player 2 jogou papel... O player 2 ganhou!");

        } else if (strcmp(player2,"pedra") == 0) {

            printf("Os dois jogaram pedra... Deu empate!");

        }else if (strcmp(player2,"tesoura") == 0) {

            printf("O player 1 jogou pedra e o player 2 jogou tesoura... O player 1 ganhou!");

        } else {
            printf("O plarey 2, colocou uma jogada invalida!");
        }

    }else if (strcmp(player,"tesoura") == 0) {

        if (strcmp(player2,"papel") == 0) {

            printf("O player 1 jogou tesoura e o player 2 jogou papel... O player 1 ganhou!");

        } else if (strcmp(player2,"pedra") == 0) {

            printf("O player 1 jogou tesoura e o player 2 jogou pedra... O player 2 ganhou!");

        }else if (strcmp(player2,"tesoura") == 0) {

            printf("Os dois jogaram tesoura... Deu empate!");

        } else {
            printf("O plarey 2, colocou uma jogada invalida!");
        }

    } else {
    printf("O plarey 1, colocou uma jogada invalida!");
    }

    return 0;
}
