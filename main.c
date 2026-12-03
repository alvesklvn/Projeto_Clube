#include <stdio.h>
#include <string.h>

int registarAtividade(char cargo[50], char nome[50], char descricao[50], int vagas) {
    if (strcmp(cargo, "Gerente") != 0) {
        return 1;
    }

    if (vagas <= 0){
        return 1;
    }

    return 0;
}