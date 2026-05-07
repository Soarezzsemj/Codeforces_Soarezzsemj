//
// Created by Soarezz on 05/05/2026.
//

#include <stdio.h>
#include <string.h>

int main() {
    int number,numeroletra,indice;
    scanf("%d",&number); // scanf p armazenar o número de letras q tem q ter
    char palavra[number][102]; // Declaração de uma matriz de caracteres para armazenar as palavras, com um tamanho máximo de 100 caracteres + 1 para o terminador nulo

    for ( indice = 0; indice < number; indice++) {
        scanf("%s", palavra[indice]); // Lê a palavra e armazena na matriz
        numeroletra = strlen(palavra[indice]); // Calcula o número de letras da palavra com o strlen


        if (10 < numeroletra) {
            printf("%c%d%c\n", palavra[indice][0], numeroletra-2, palavra[indice][numeroletra-1]); // Imprime a primeira letra, o número de letras entre a primeira e a última (numeroletra-2) e a última letra da palavra
        }
        else {
            printf("%s\n", palavra[indice]);
        }

    }
    
    return 0;
}