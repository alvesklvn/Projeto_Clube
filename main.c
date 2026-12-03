#include <stdio.h>
#include <string.h>


/**
 * @brief Função de Registrar uma Atividade
 * 
 * @param cargo Cargo do usuário que vai registrar
 * @param nome Nome da atividade
 * @param descricao Descrição da atividade
 * @param vagas Quantidade de vagas da atividade
 * @return Retorna 0 se for permitido
 * @return Retorna 1 se não for gerente ou
 * @return a quantidade de vagas for invalida.
 */
int registarAtividade(char cargo[50], char nome[50], char descricao[50], int vagas) {
    if (strcmp(cargo, "Gerente") != 0) {
        return 1;
    }

    if (vagas <= 0){
        return 1;
    }

    return 0;
}

/**
 * @brief Função de Registrar um Integrante
 * 
 * @param nome Nome do integrante
 * @param cpf Cpf do integrante
 * @param email Email do integrante
 * @param data_registro Data de registro do integrante
 * @return Retorna 0 se for permitido
 * @return Retorna 1 se o digito do nome for menor que 1
 * @return ou caso cpf maior ou menor que 11 digitos
 * @return ou email com menos de 8 digitos
 * @return ou caso data do registro menor que 10 digitos
 */

int registrarIntegrante(char nome[50], char cpf[50], char email[50], char data_registro[50]) {
    if (strlen(nome) < 1) {
        return 1;
    }

    if (strlen(cpf) > 11 || strlen(cpf) < 11) {
        return 1;
    }

    if (strlen(email) < 8) {
        return 1;
    }

    if (strlen(data_registro) != 10){
        return 1;
    }

    return 0;
}

/**
* @brief Função que Matricula um Integrante
* @param id_atividade Id da atividade
* @param id_integrante id do integrante a ser matriculado
* @return Retorna 0 se for permitido
* @return Retorna 1 caso o id da atividade ou do integrante for menor ou igual que 0
*/

int matricularIntegrante(int id_atividade, int id_integrante) {
    if (id_atividade <= 0 || id_integrante <= 0) {
        return 1;
    }

    return 0;
}

/**
 * @brief Função para excluir atividade
 * @param cargo Cargo do usuário que irá excluir
 * @param id_atividade Id da atividade
 * @return Retorna 0 se for permitido
 * @return Retorna 1 caso o cargo for diferente de gerente ou id
 * @return da atividade menor que 1
 */

int excluirAtividade(char cargo[50], int id_atividade){
    if (strcmp(cargo, "Gerente") != 0) {
        return 1;
    }

    if (id_atividade <= 0){
        return 1;
    }

    return 0;
}

/**
 * @brief Função para desmatricular integrante
 * 
 * @param id_matricula Id da matricula
 * @return Retorna 0 se for permitido
 * @return Retorna 1 caso id da matricula for igual ou menor que 0
 */

int desmatricularIntegrante(int id_matricula) {
    if (id_matricula <= 0){
        return 1;
    }

    return 0;
}

/**
 * @brief Função para Atualizar Atividade
 * 
 * @param cargo Cargo do usuário que irá atualizar a atividade
 * @param id_atividade Id da atividade
 * @param nome Nome da Atividade
 * @param descricao Descrição da atividade
 * @param vagas Quantidade de Vagas
 * @return Retorna 0 se for permitido
 * @return Retorna 1 caso cargo for diferente de gerente
 * @return ou Id da atividade menor igual a 0
 * @return ou quantidade de vagas menor ou igual a 0
 */

int atualizarAtividade(char cargo[50], int id_atividade, char nome[50], char descricao[50], int vagas){
    if (strcmp(cargo, "Gerente") != 0) {
        return 1;
    }

    if (id_atividade <= 0){
        return 1;
    }

    if (vagas <= 0){
        return 1;
    }

    return 0;
}

/**
 * @brief Função para atualizar integrantes
 * 
 * @param id_integrante Id do integrante
 * @param nome Nome do integrante
 * @param cpf Cpf do integrante
 * @param email Email do integrante
 * @param status_pagamento Status de pagamento do integrante
 * @return Retorna 0 se for permitido
 * @return Retorna 1 caso id do integrante for igual ou menor que 0
 * @return ou nome com menos de 1 digito
 * @return ou cpf maior ou menor que 11 digitos
 * @return ou email menor que 8 digitos
 * @return ou status de pagamento for diferente de pendente ou que pago
 */

int atualizarIntegrante(int id_integrante, char nome[50], char cpf[50], char email[50], char status_pagamento[50]) {
    if (id_integrante <= 0){
        return 1;
    }

    if (strlen(nome) < 1) {
        return 1;
    }

    if (strlen(cpf) > 11 || strlen(cpf) < 11) {
        return 1;
    }

    if (strlen(email) < 8) {
        return 1;
    }

    if(strcmp(status_pagamento, "pendente") != 0 && strcmp(status_pagamento, "pago") != 0){
        return 1;
    }

    return 0;
}


/**
 * @brief Função para cobrar pagamento
 * 
 * @param id_integrante Id do integrante
 * @param email Email do integrante
 * @param nome Nome do integrante
 * @param data_registro Data de Registro do Pagamento
 * @return Retorna 0 se for válido
 * @return Retorna 1 caso id do integrante menor ou igual a 0
 * @return Retorna 1 caso email tiver menos que 8 digítos
 * @return Retorna 1 caso nome tiver menos que 1 digíto
 * @return Retorna 1 caso data de registro os digitos sejam menor ou maior que 10
 */

int cobrarPagamento(int id_integrante, char email[50], char nome[50], char data_registro[50]){
    if (id_integrante <= 0){
        return 1;
    }

    if (strlen(email) < 8) {
        return 1;
    }

    if (strlen(nome) < 1) {
        return 1;
    }

    if (strlen(data_registro) != 10){
        return 1;
    }

    return 0;
}