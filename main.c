#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include <math.h>

void menuConverterParaDecimal(int opcao);
int binarioParaDecimal(char entrada[]);
int octalParaDecimal(char entrada[]);
int hexadecimalParaDecimal(char entrada[]);

void menuConverterDecimalPara(int opcao);
void decimalParaBinario(int decimal);
void decimalParaOctal(int decimal);
void decimalParaHexadecimal(int decimal);

void continuarPrograma();

int main() {
    int opcaoPrograma, opcaoConverter;

    setlocale(LC_ALL, "Portuguese");

    while(1) {
        system("clear");
        printf("ESCOLHA UMA DAS OPÇÕES\n");
        printf("1 - Transformações de bases para decimal\n");
        printf("2 - Transformações de decimal para outras bases\n\n");
        printf("Digite o programa que quer: ");
        scanf("%d", &opcaoPrograma);
        printf("\n");

        // mudar a opcao depois de retornar para o menu
        opcaoConverter = -1;

        switch(opcaoPrograma) {
            // CONVERSÃO DE BINÁRIO, OCTAL E HEXADECIMAL PARA DECIMAL
            case 1:
                while(opcaoConverter != 0) {
                    system("clear");
                    printf("CONVERTER DE BINÁRIO, OCTAL OU HEXADECIMAL PARA DECIMAL\n");
                    printf("1 - Binário para decimal\n");
                    printf("2 - Octal para decimal\n");
                    printf("3 - Hexadecimal para decimal\n");
                    printf("0 - Voltar para o menu inicial\n\n");

                    printf("Digite uma das opções: ");
                    scanf("%d", &opcaoConverter);
                    menuConverterParaDecimal(opcaoConverter);
                }
                break;

            // CONVERSÃO DE DECIMAL PARA BINÁRIO, OCTAL E HEXADECIMAL
            case 2:
                system("clear");
                while(opcaoConverter != 0) {
                    printf("CONVERTER DE PARA DECIMAL PARA BINÁRIO, OCTAL OU HEXADECIMAL \n");
                    printf("1 - Decimal para binário\n");
                    printf("2 - Decimal para octal\n");
                    printf("3 - Decimal para hexadecimal\n");
                    printf("0 - Voltar para o menu inicial\n\n");

                    printf("Digite uma das opções: ");
                    scanf("%d", &opcaoConverter);
                    menuConverterDecimalPara(opcaoConverter);
                }
                break;
            default:
                printf("OPÇÃO INVÁLIDA!");

        }
    }
    return 0;
}

// MENU PARA A CONVERSAO DE BASES DIFERENTES PARA DECIMAL
void menuConverterParaDecimal(int opcao) {
    int resultado;
    char entrada[100];

    switch (opcao) {
        // BINÁRIO PARA DECIMAL
        case 1:
            system("clear");
            printf("BINÁRIO PARA DECIMAL\n");
            printf("Digite o número em binário: ");
			scanf("%s", entrada);
            resultado = binarioParaDecimal(entrada);
			printf("Resultado = %d\n\n", resultado);
            continuarPrograma();
            break;

        // OCTAL PARA DECIMAL
        case 2:
            system("clear");
            printf("OCTAL PARA DECIMAL\n");
            printf("Digite o número em octal: ");
			scanf("%s", entrada);
            resultado = octalParaDecimal(entrada);
			printf("Resultado = %d\n\n", resultado);
			continuarPrograma();
            break;

        // HEXADECIMAL PARA DECIMAL
        case 3:
            system("clear");
            printf("HEXADECIMAL PARA DECIMAL\n");
            printf("Digite o número em hexadecimal: ");
			scanf("%s", entrada);
            resultado = hexadecimalParaDecimal(entrada);
			printf("Resultado = %d\n\n", resultado);
			continuarPrograma();
            break;

        // VOLTA PARA O MENU ANTERIOR
        case 0:
            break;

        default:
            printf("OPÇÃO INVÁLIDA!\n");
            continuarPrograma();
            break;
    }
}

// CONVERTE O VALOR DE BINÁRIO PARA DECIMAL
int binarioParaDecimal(char entrada[100]) {
    int decimal = 0, aux, tamanho = strlen(entrada);

    // laço que percorre a string com o valor de entrada
	for (int i = 0; i < tamanho; i++) {
        // transformação dos elementos de char para int
		aux = entrada[i] - '0';
        // soma dos valor encontrados com a multiplicação do valor da string com o 2 elevado pelo
        // tamanho preenchido da string menos o valor da posicao do elemento na string menos 1,
        // assim se obtem a posição inversa do elemento da string
		decimal += aux * pow(2, tamanho - i - 1);
	}

	return decimal;
}

// CONVERTE O VALOR DE OCTAL PARA DECIMAL
int octalParaDecimal(char entrada[100]) {
    int decimal = 0, aux, tamanho = strlen(entrada);

	for (int i = 0; i < tamanho; i++) {
        // transformação dos elementos de char para int
		aux = entrada[i] - '0';
        // soma dos valor encontrados com a multiplicação do valor da string com o 8 elevado pelo
        // tamanho preenchido da string menos o valor da posicao do elemento na string menos 1,
        // assim se obtem a posição inversa do elemento da string
		decimal += aux * pow(8, tamanho - i - 1);
	}

	return decimal;
}

// CONVERTE O VALOR DE HEXADECIMAL PARA DECIMAL
int hexadecimalParaDecimal(char entrada[100]) {
    int decimal = 0, aux, tamanho = strlen(entrada);

	for (int i = 0; i < tamanho; i++) {
        // condições para cada um dos casos das letras do hexadecimal
		if (entrada[i] == 'A' || entrada[i] == 'a') {
		    // A = a = 10
            decimal += 10 * pow(16, tamanho - i - 1);
		} else if (entrada[i] == 'B' || entrada[i] == 'b') {
		    // B = b = 11
            decimal += 11 * pow(16, tamanho - i - 1);
		} else if (entrada[i] == 'C' || entrada[i] == 'c') {
		    // C = c = 12
            decimal += 12 * pow(16, tamanho - i - 1);
		} else if (entrada[i] == 'D' || entrada[i] == 'd') {
		    // D = d = 13
            decimal += 13 * pow(16, tamanho - i - 1);
		} else if (entrada[i] == 'E' || entrada[i] == 'e') {
		    // E = e = 14
            decimal += 14 * pow(16, tamanho - i - 1);
		} else if (entrada[i] == 'F' || entrada[i] == 'f') {
		    // F = f = 15
            decimal += 15 * pow(16, tamanho - i - 1);
		} else {
		    // transformação dos elementos de char para int
		    aux = entrada[i] - '0';
		    // soma dos valor encontrados com a multiplicação do valor da string com o 16 elevado pelo
            // tamanho preenchido da string menos o valor da posicao do elemento na string menos 1,
            // assim se obtem a posição inversa do elemento da string
            decimal += aux * pow(16, tamanho - i - 1);
		}
	}

	return decimal;
}

// MENU PARA CONVERSAO DE DECIMAL PARA OUTRAS BASES
void menuConverterDecimalPara(int opcao) {
    int entrada, resultado;

    switch (opcao) {
        // BINÁRIO PARA DECIMAL
        case 1:
            system("clear");
            printf("DECIMAL PARA BINÁRIO\n");
            printf("Digite o número em decimal: ");
			scanf("%d", &entrada);
            decimalParaBinario(entrada);
            continuarPrograma();
            break;

        // OCTAL PARA DECIMAL
        case 2:
            system("clear");
            printf("DECIMAL PARA OCTAL\n");
            printf("Digite o número em decimal: ");
			scanf("%d", &entrada);
            decimalParaOctal(entrada);
            continuarPrograma();
            break;

        // HEXADECIMAL PARA DECIMAL
        case 3:
            system("clear");
            printf("DECIMAL PARA HEXADECIMAL\n");
            printf("Digite o número em decimal: ");
			scanf("%d", &entrada);
            decimalParaHexadecimal(entrada);
            continuarPrograma();
            break;

        // VOLTA PARA O MENU ANTERIOR
        case 0:
            break;

        default:
            printf("OPÇÃO INVÁLIDA!\n");
            continuarPrograma();
            break;
    }

    continuarPrograma();
}

// CONVERTE O VALOR DE DECIMAL PARA BINÁRIO
void decimalParaBinario(int decimal) {
    int resultado[100], tam = 0;

    //  laco para dividir o valor decimal até que ele seja 1
    while(decimal > 1) {
        // vetor recebe o resto da divisão do decimal por 2
        resultado[tam] = decimal % 2;
        // decimal recebe seu valor dividido por 2, para realizar a divisao novamente na outra iteração
        decimal = decimal / 2;
        // tamanho do vetor incrementa 1, para armazenar na próxima posição
        tam++;
    }
    // como o laço termina quando chega em 1, fica faltando o último valor da divisão
    resultado[tam] = decimal;

    printf("Resultado = ");
    // laço para percorrer o vetor de trás para frente e imprimir na ordem correta
    for (int i = tam; i >= 0; i--) {
        printf("%d", resultado[i]);
    }
    printf("\n\n");
}

// CONVERTE O VALOR DE DECIMAL PARA OCTAL
void decimalParaOctal(int decimal) {
    int resultado[100], tam = 0;

    //  laco para dividir o valor decimal até que ele seja 1
    while(decimal > 7) {
        // vetor recebe o resto da divisão do decimal por 2
        resultado[tam] = decimal % 8;
        // decimal recebe seu valor dividido por 2, para realizar a divisao novamente na outra iteração
        decimal = decimal / 8;
        // tamanho do vetor incrementa 1, para armazenar na próxima posição
        tam++;
    }
    // como o laço termina quando chega em 1, fica faltando o último valor da divisão
    resultado[tam] = decimal;

    printf("Resultado = ");
    // laço para percorrer o vetor de trás para frente e imprimir na ordem correta
    for (int i = tam; i >= 0; i--) {
        printf("%d", resultado[i]);
    }
    printf("\n\n");
}

// CONVERTE O VALOR DE DECIMAL PARA HEXADECIMAL
void decimalParaHexadecimal(int decimal) {
    int resultado[100], tam = 0;

    //  laco para dividir o valor decimal até que ele seja 1
    while(decimal > 15) {
        // vetor recebe o resto da divisão do decimal por 2
        resultado[tam] = decimal % 16;
        // decimal recebe seu valor dividido por 2, para realizar a divisao novamente na outra iteração
        decimal = decimal / 16;
        // tamanho do vetor incrementa 1, para armazenar na próxima posição
        tam++;
    }
    // como o laço termina quando chega em 1, fica faltando o último valor da divisão
    resultado[tam] = decimal;

    printf("Resultado = ");
    // laço para percorrer o vetor de trás para frente e imprimir na ordem correta
    for (int i = tam; i >= 0; i--) {
        // condições para cada um dos casos das letras do hexadecimal
		if (resultado[i] == 10) {
		    // A = 10
            printf("A");
		} else if (resultado[i] == 11) {
		    // B = 11
            printf("B");
		} else if (resultado[i] == 12) {
		    // C = 12
            printf("C");
		} else if (resultado[i] == 13) {
		    // D = 13
            printf("D");
		} else if (resultado[i] == 14) {
		    // E = 14
            printf("E");
		} else if (resultado[i] == 15) {
		    // F = 15
            printf("F");
		} else {
            printf("%d", resultado[i]);
		}
    }
    printf("\n\n");
}

// PERGUNTA SE O USUÁRIO QUER ENCERRAR O PROGRAMA
void continuarPrograma() {
    char opcao = 0;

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
