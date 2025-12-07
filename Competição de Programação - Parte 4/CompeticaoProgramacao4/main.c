#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>
#include <locale.h>

void continuarPrograma();
void deslocarValoresVetor();
void trocarDiagonaisMatriz();

int main() {
    int opcaoPrograma;

    setlocale(LC_ALL, "Portuguese");

    while(1) {
        system("cls");
        printf("ESCOLHA UMA DAS OPÇÕES\n");
        printf("1 - Trocar diagonais de uma matriz quadrada\n");
        printf("2 - Deslocar valores de um vetor\n\n");
        printf("Digite o programa que quer: ");
        scanf("%d", &opcaoPrograma);
        printf("\n");

        switch(opcaoPrograma) {
            // TROCAR DIAGONAIS DE UMA MATRIZ QUADRADA
            case 1:
                system("cls");
                printf("TROCAR DIAGONAIS DE UMA MATRIZ QUADRADA\n\n");
                trocarDiagonaisMatriz();
                continuarPrograma();
                break;

            // DESLOCAR VALORES DE UM VETOR
            case 2:
                system("cls");
                printf("DESLOCAR VALORES DE UM VETOR\n\n");
                deslocarValoresVetor();
                continuarPrograma();
                break;
            default:
                printf("OPÇÃO INVÁLIDA!");
        }
    }

    return 0;
}

// TROCAR DIAGONAIS DE UMA MATRIZ QUADRADA
void trocarDiagonaisMatriz() {
    int **matriz;
    int i, j, aux, tamanho, troca;

    printf("Informe o tamanho da matriz quadrada: ");
    scanf("%d", &tamanho);

    troca = tamanho;

    // Criar matriz e receber os valores dela
    printf("Informe os valores da matriz:\n");
    matriz = (int **)malloc(tamanho * sizeof(int *));
    for (i = 0; i < tamanho; i++) {
        matriz[i] = (int *)malloc(tamanho * sizeof(int));

        for (j = 0; j < tamanho; j++) {
            printf("Valor[%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matriz[i][j]);
        }
    }

    // Imprimir matriz original
    printf("\nMatriz original:\n");
    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }

    // Troca de valores das diagonais
    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            if (i == j) {
                aux = matriz[i][j];
                matriz[i][j] = matriz[i][troca - 1];
                matriz[i][troca - 1] = aux;
                troca--;
            }
        }
    }

    // Imprimir matriz trocada
    printf("\nMatriz com diagonais trocadas:\n");
    for (i = 0; i < tamanho; i++) {
        for (j = 0; j < tamanho; j++) {
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }
}

// DESLOCAR VALORES DE UM VETOR
void deslocarValoresVetor() {
    char direcao = 97;
    int i, j, *vetor, aux, tamanho, deslocamento;

    // Informar o tamanho do vetor
    printf("Informe o tamanho do vetor: ");
    scanf("%d", &tamanho);

    // Alocar tamanho do vetor pela quantidade que foi informada
    vetor = (int *)malloc(tamanho * sizeof(int));

    // Informar os valores do vetor
    printf("Informe os valores do vetor:\n");
    for (i = 0; i < tamanho; i++) {
        printf("vetor[%d]: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    // Informar a quantidade do deslocamento do vetor
    printf("Informe o valor do deslocamento: ");
    scanf("%d", &deslocamento);

    printf("Informe a direção do deslocamento (e - esquerda ou d - direita): ");
    scanf(" %c", &direcao);
    direcao = tolower(direcao);

    // Checar se a direção informada e para a direita ou esquerda
    while (direcao != 100 && direcao != 101) {
        printf("Direção inválida. Informe (e) esquerda ou (d) direita): ");
        scanf(" %c", &direcao);
        direcao = tolower(direcao);
    }

    // Imprimir o vetor original
    printf("\nVetor original:\n");
    for (i = 0; i < tamanho; i++) {
        printf("[%d]", vetor[i]);
    }

    printf("\n");

    if (direcao == 'd') {
        for (i = 0; i < deslocamento; i++) {
            aux = vetor[tamanho - 1];
            for (j = tamanho - 1; j > 0; j--) {
                vetor[j] = vetor[j - 1];
            }
            vetor[0] = aux;
        }
    } else if (direcao == 'e') {
        for (i = 0; i < deslocamento; i++) {
            aux = vetor[0];
            for (j = 0; j < tamanho; j++) {
                vetor[j] = vetor[j + 1];
            }
            vetor[tamanho - 1] = aux;
        }
    }

    // Imprimir o vetor depois do deslocamento
    printf("\nVetor deslocado:\n");
    for (i = 0; i < tamanho; i++) {
        printf("[%d]", vetor[i]);
    }

    printf("\n\n");
}

// PERGUNTA SE O USUARIO QUER ENCERRAR O PROGRAMA
void continuarPrograma() {
    int opcao = 0;

    while (opcao == 0) {
        printf("Deseja continuar (1 - Sim / 2 - Não)? ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            continue;
        } else if (opcao == 2) {
            exit(1);
        } else {
            printf("OPÇÃO INVÁLIDA!\n");
        }
    }
}
