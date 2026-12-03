#include <stdio.h>
#include "minunit.h"

int registarAtividade(char cargo[50], char nome[50], char descricao[50], int vagas);
int registrarIntegrante(char nome[50], int cpf, char email[50], char data_registro[50]);

MU_TEST(teste_registrarAtividade){
    mu_assert(
        registarAtividade("Gerente", "volei", "Aulas de volei com o professor fulano", 25)==0,
        "Erro no registro de atividade"
    );

    mu_assert(
        registarAtividade("Atendente", "volei", "Aulas de volei com o professor fulano", 25)==0,
        "Erro no registro de atividade"
    );

    mu_assert(
        registarAtividade("Gerente", "volei", "Aulas de volei com o professor fulano", 0)==0,
        "Erro no registro de atividade"
    );
}

MU_TEST_SUITE(teste_suite){
    MU_RUN_TEST(teste_registrarAtividade);
}

int main (){
	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}