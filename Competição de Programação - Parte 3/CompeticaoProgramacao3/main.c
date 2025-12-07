#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <ctype.h>

void continuarPrograma();
void verificarStringContida();
void minusculo(char *palavra);
void criarMatrizPalindromos(int linhas, int colunas);
void verificarPalavras(char *palavra, int linha, int colunas);

int main() {
    int opcaoPrograma, linhas, colunas;

    while(1) {
        system("cls");
        printf("ESCOLHA UMA DAS OPOCES\n");
        printf("1 - Matriz de palindromos\n");
        printf("2 - String contida em outra\n\n");
        printf("Digite o programa que quer: ");
        scanf("%d", &opcaoPrograma);
        printf("\n");

        switch(opcaoPrograma) {
            // MATRIZ DE PALÍNDROMOS
            case 1:
                system("cls");
                printf("MATRIZ DE PALINDROMOS\n\n");
                printf("Digite o tamanho da matriz (linhas e colunas): ");
                scanf("%d %d", &linhas, &colunas);
                criarMatrizPalindromos(linhas, colunas);
                continuarPrograma();
                break;

            // STRING CONTIDA EM OUTRA
            case 2:
                system("cls");
                printf("STRING CONTIDA EM OUTRA\n\n");
                verificarStringContida();
                continuarPrograma();
                break;
            default:
                printf("OPCAO INVALIDA!");
        }
    }

    return 0;
}

// CRIAR A MATRIZ DE PALINDROMOS USANDO PONTEIROS
void criarMatrizPalindromos(int linhas, int colunas) {
    int i, j;
    char **palindromo, *palavra;

    // Alocar o espaco da memoria para a palavra
    palavra = (char *)malloc(colunas * sizeof(char));

    printf("Digite as palavras da matriz: ");
    // Criar a matriz de palindromo, alocando a memória
    palindromo = (char **)malloc(linhas * sizeof(char *));
    for (i = 0; i < linhas; i++) {
        palindromo[i] = (char *)malloc(colunas * sizeof(char));

        for (j = 0; j < colunas; j++) {
            scanf(" %c", (*(palindromo + i) + j));
        }
    }

    printf("\nResultado:\n");
    // Verificar cada uma das palavras
    for (i = 0; i < linhas; i++) {
        for (j = 0; j < colunas; j++) {
            palavra[j] = *(*(palindromo + i) + j);
        }

        verificarPalavras(palavra, i, colunas);
    }
    printf("\n");
}

// VERIFICAR SE AS PALAVRAS SAO PALINDROMOS
void verificarPalavras(char *palavra, int linha, int colunas) {
    char *copia, *palavraMin;
    int linIn, colIn, linFin, colFin = 0;
    int i, iguais = 0, tamanho = colunas, prim = 0;

    // Alocar as copias da palavra
    copia = (char *)malloc(colunas * sizeof(char));
    palavraMin = (char *)malloc(colunas * sizeof(char));

    // Atribuir ponteiro a uma variavle auxiliar
    for (i = 0; i < colunas; i++) palavraMin[i] = palavra[i];

    // Transformar a palavra (letras minusculas)
    minusculo(palavraMin);

    // Inverter a ordem da palavra
    for (i = 0; i < colunas; i++) {
        copia[i] = palavraMin[tamanho - 1];
        tamanho--;
    }

    // Verificar se o tamanho das strings sao iguais
    for (i = 0; i < colunas; i++) {
        if (palavraMin[i] == copia[i]) iguais++;
        if (palavraMin[i] >= 97 && palavraMin[i] <= 122) tamanho++;
    }

    // Comparar as duas strings
    if (iguais == colunas) {
        for (i = 0; i < colunas; i++) {
            if (palavraMin[i] >= 97 && palavraMin[i] <= 122) {
                printf("%c", palavra[i]);

                if (prim == 0) {
                    linIn = linFin = linha;
                    colIn = i;
                    if (i == 0) colFin = tamanho - i - 1;
                    else colFin = tamanho - i;
                    prim++;
                }
            }
        }

        if (colFin != 0) printf(" - (%d, %d) - (%d, %d)\n", linIn, colIn, linFin, colFin);
        else {
            printf("A palavra ");
            for (i = 0; i < colunas; i++) {
                 printf("%c", palavra[i]);
            }
            printf(" nao e um palindromo!\n");
        }
    } else {
        printf("A palavra ");
        for (i = 0; i < colunas; i++) {
             printf("%c", palavra[i]);
        }
        printf(" nao e um palindromo!\n");
    }
}

// CHECAR SE UMA STRING ESTA CONTIDA EM OUTRA STRING
void verificarStringContida() {
	char str[40], substr[40];
	int i = 0, j = 0, k = 0, cont = 0;

	printf("Digite a primeira palavra: ");
	scanf("%s", str);
    fflush(stdin);
    minusculo(str);

	printf("Digite a segunda palavra: ");
	scanf("%s", substr);
    fflush(stdin);
    minusculo(substr);

	while (i < strlen(str))	{
		k = i;

		while (j < strlen(substr)) {
			if (substr[j] == str[k])
				cont++;
			j++;
			k++;
		}

		if (cont == strlen(substr))	break;
        else {
			j = 0;
			cont = 0;
			i++;
		}
	}

	if (cont == strlen(substr)) printf("Esta contido!\n\n");
	else printf("Nao esta contido!\n\n");
}

// TRANSFORMAR AS LETRAS EM MINUSCULAS
void minusculo(char *palavra) {
    int i = 0;

    while (palavra[i] != '\0') {
        palavra[i] = tolower(palavra[i]);
        i++;
    }
}

// PERGUNTA SE O USUARIO QUER ENCERRAR O PROGRAMA
void continuarPrograma() {
    int opcao = 0;

    while (opcao == 0) {
        printf("Deseja continuar (1 - Sim / 2 - Nao)? ");
        scanf("%d", &opcao);

        if (opcao == 1) continue;
        else if (opcao == 2) exit(1);
        else printf("OPCAO INVALIDA!\n");
    }
}
