#include <stdio.h>
#include "minunit.h"

int registarAtividade(char cargo[50], char nome[50], char descricao[50], int vagas);
int registrarIntegrante(char nome[50], char cpf[50], char email[50], char data_registro[50]);
int matricularIntegrante(int id_atividade, int id_integrante);
int excluirAtividade(char cargo[50], int id_atividade);
int desmatricularIntegrante(int id_matricula);
int atualizarAtividade(char cargo[50], int id_atividade, char nome[50], char descricao[50], int vagas);
int cobrarPagamento(int id_integrante, char email[50], char nome[50], char data_registro[50]);


/**
 * @brief Caso de Teste Registro de Atividades
 * @details Verifica o comportamento da função 
 * registrarAtividades() em diversos casos, sendo eles:
 * - Primeiro Caso: Realizando registro como gerente e quantidade de com vagas válidas
 * - Segundo Caso: Realizando registro como atendente
 * - Terceiro Caso: Realizando registro com quantidade de vagas inválidas
 * @return Retorno: um teste aprovado e dois testes reprovados
 */

MU_TEST(teste_registrarAtividade){
    mu_assert(
        registarAtividade("Gerente", "volei", "Aulas de volei com o professor fulano", 25)==0,
        "Erro no registro de atividade"
    );

    mu_assert(
        registarAtividade("Atendente", "volei", "Aulas de volei com o professor fulano", 25)==1,
        "Erro no registro de atividade"
    );

    mu_assert(
        registarAtividade("Gerente", "volei", "Aulas de volei com o professor fulano", 0)==1,
        "Erro no registro de atividade"
    );
}

/**
 * @brief Caso de teste Registro de Integrantes
 * @details Verifica o comportamento de registrarIntegrante()
 * em diversos casos como:
 * - Primeiro Caso: Registro com dados válidos
 * - Segundo Caso: Registro com nome inválido
 * - Terceiro Caso: Registro com cpf maior que 11
 * - Quarto Caso: Registro com email inválido
 * - Quinto Caso: Registro com data inválido
 *  @return Retorno: um teste aprovado e 4 testes reprovados
 */

MU_TEST(teste_registrarIntegrante){
    mu_assert(
        registrarIntegrante("Kelvin", "11111111111", "kelvin@gmail.com", "02/12/2026")==0,
        "Erro no registro de integrante"
    );

    mu_assert(
        registrarIntegrante("", "11111111111", "kelvin@gmail.com", "02/12/2026")==1,
        "Erro no registro de integrante"
    );

    mu_assert(
        registrarIntegrante("Kelvin", "111111111111", "kelvin@gmail.com", "02/12/2026")==1,
        "Erro no registro de integrante"
    );

    mu_assert(
        registrarIntegrante("Kelvin", "11111111111", "k@e.com", "02/12/2026")==1,
        "Erro no registro de integrante"
    );

    mu_assert(
        registrarIntegrante("Kelvin", "11111111111", "kelvin@gmail.com", "02/12/226")==1,
        "Erro no registro de integrante"
    );
}

/**
 * @brief Caso de teste de Matricula de Integrantes
 * @details Verifica o comportamento de matricularIntegrante()
 * em casos como: 
 * - Primeiro caso: Registro com dados validos
 * - Segundo caso: Registro com id da atividade inválida
 * - Terceiro caso: Registro com id do integrante inválido
 * @return Retorno: um teste aprovado e dois testes reprovados
 */

MU_TEST(teste_matricularIntegrante){
    mu_assert(
        matricularIntegrante(3, 8)==0,
        "Erro na matricula de integrante"
    );

    mu_assert(
        matricularIntegrante(0, 5)==1,
        "Erro na matrícula de integrante"
    );

    mu_assert(
        matricularIntegrante(5, 0)==1,
        "Erro na matrícula de integrante"
    );
}

/**
 * @brief Caso de teste de Excluir Atividade
 * @details Verifica o comportamento de excluirAtividade()
 * nos seguintes casos: 
 * - Primeiro caso: Envio de dados válidos
 * - Segundo caso: Envio de id da atividade inválido
 * @return Retorno: um teste aprovado e um teste reprovado
 * 
 */

MU_TEST(teste_excluirAtividade){
    mu_assert(
        excluirAtividade("Gerente", 10)==0,
        "Erro na exclusão de atividade"
    );

    mu_assert(
        excluirAtividade("Atendente", 10)==1,
        "Erro na exclusão de atividade"
    );

    mu_assert(
        excluirAtividade("Gerente", 0)==1,
        "Erro na exclusão de atividade"
    );
}

/**
 * @brief Caso de teste de Desmatricular Integrante
 * @details Verifica o comportamento de desmatricularIntegrante()
 * em casos como: 
 * - Primeiro Caso: Envio com dados válidos
 * - Segundo Caso: Envio com id da matricula menor que 0
 * @return Retorna: um teste aprovado e um teste reprovado
 */

MU_TEST(teste_desmatricularIntegrante){
    mu_assert(
        desmatricularIntegrante(25)==0,
        "Erro na exclusão da matricula"
    );

    mu_assert(
        desmatricularIntegrante(-5)==1,
        "Erro na exclusão da matricula"
    );
}

MU_TEST(teste_atualizarAtividade){
    mu_assert(
        atualizarAtividade("Gerente", 5, "Basquete", "Aulas de basquete com o professor cicrano", 20)==0,
        "Erro ao atualizar atividade"
    );

    mu_assert(
        atualizarAtividade("Atendente", 5, "Basquete", "Aulas de basquete com o professor cicrano", 20)==1,
        "Erro ao atualizar atividade"
    );

    mu_assert(
        atualizarAtividade("Gerente", 0, "Basquete", "Aulas de basquete com o professor cicrano", 20)==1,
        "Erro ao atualizar atividade"
    );

    mu_assert(
        atualizarAtividade("Gerente", 5, "Basquete", "Aulas de basquete com o professor cicrano", 0)==1,
        "Erro ao atualizar atividade"
    );
}

MU_TEST(teste_cobrarPagamento){
    mu_assert(
        cobrarPagamento(10, "kelvin@gmail.com", "Kelvin", "10/10/2026")==0,
        "Erro ao cobrarPagamento"
    );

    mu_assert(
        cobrarPagamento(0, "kelvin@gmail.com", "Kelvin", "10/10/2026")==1,
        "Erro ao cobrarPagamento"
    );

    mu_assert(
        cobrarPagamento(10, "k@e.com", "Kelvin", "10/10/2026")==1,
        "Erro ao cobrarPagamento"
    );

    mu_assert(
        cobrarPagamento(10, "kelvin@gmail.com", "", "10/10/2026")==1,
        "Erro ao cobrarPagamento"
    );

    mu_assert(
        cobrarPagamento(10, "kelvin@gmail.com", "Kelvin", "100/10/2026")==1,
        "Erro ao cobrarPagamento"
    );
}

MU_TEST_SUITE(teste_suite){
    MU_RUN_TEST(teste_registrarAtividade);
    MU_RUN_TEST(teste_registrarIntegrante);
    MU_RUN_TEST(teste_matricularIntegrante);
    MU_RUN_TEST(teste_excluirAtividade);
    MU_RUN_TEST(teste_desmatricularIntegrante);
    MU_RUN_TEST(teste_atualizarAtividade);
    MU_RUN_TEST(teste_cobrarPagamento);
}

int main (){
	MU_RUN_SUITE(teste_suite);
	MU_REPORT();
	return MU_EXIT_CODE;
}